#pragma once

#include <SDL3/SDL.h>
#include "client/MinecraftClient.h"
#include "client/gui/Screen.h"
#include <algorithm>
#include <cmath>
#include <utility>
#include <vector>

// SDL calls stay on the window thread. The core UI only describes its focused field.
class SdlTextInput {
public:
	explicit SdlTextInput(MinecraftClient& client) : client(client) {}
	~SdlTextInput() { stop(); }

	void attach(SDL_Window* value) { stop(); window=value; }
	void stop() {
		if (screen && screen==client.getScreen()) screen->setPreedit("");
		if (window && SDL_TextInputActive(window)) {
			SDL_StopTextInput(window);
			SDL_SetTextInputArea(window,nullptr,0);
		}
		screen=nullptr;
		cursor=-1;
		composing=imeChanged=committed=false;
		keys.clear();
	}

	void sync(bool allowStart=true) {
		if (!window) return;
		Screen::TextInputArea area{};
		auto* current=client.getScreen();
		const bool focused=(SDL_GetWindowFlags(window)&SDL_WINDOW_INPUT_FOCUS) && current && current->getTextInputArea(area);
		if (!focused || current!=screen || area.field!=field || !SDL_TextInputActive(window)) {
			stop();
			if (!focused || !allowStart) return;
		}
		int w=0,h=0;
		if (!SDL_GetWindowSize(window,&w,&h) || w<=0 || h<=0 || current->width<=0 || current->height<=0) return;
		const double sx=double(w)/current->width,sy=double(h)/current->height;
		const int x=int(std::floor(area.x*sx)),y=int(std::floor(area.y*sy));
		const SDL_Rect rect{x,y,std::max(1,int(std::ceil((area.x+area.w)*sx))-x),
		                       std::max(1,int(std::ceil((area.y+area.h)*sy))-y)};
		const int caret=std::clamp(int(std::lround((area.x+area.cursor)*sx))-x,0,rect.w-1);
		if (caret!=cursor || rect.x!=bounds.x || rect.y!=bounds.y || rect.w!=bounds.w || rect.h!=bounds.h) {
			if (SDL_SetTextInputArea(window,&rect,caret)) { bounds=rect; cursor=caret; }
		}
		if (!screen) {
			const auto props=SDL_CreateProperties();
			if (props) {
				SDL_SetBooleanProperty(props,SDL_PROP_TEXTINPUT_MULTILINE_BOOLEAN,false);
				SDL_SetBooleanProperty(props,SDL_PROP_TEXTINPUT_AUTOCORRECT_BOOLEAN,false);
				SDL_SetNumberProperty(props,SDL_PROP_TEXTINPUT_CAPITALIZATION_NUMBER,SDL_CAPITALIZE_NONE);
			}
			const bool started=props ? SDL_StartTextInputWithProperties(window,props) : SDL_StartTextInput(window);
			if (props) SDL_DestroyProperties(props);
			if (!started) return;
			screen=current; field=area.field;
			SDL_SetTextInputArea(window,&rect,caret);
		}
	}

	bool active() const {
		if (!window || !screen || screen!=client.getScreen() || !SDL_TextInputActive(window) ||
		    !(SDL_GetWindowFlags(window)&SDL_WINDOW_INPUT_FOCUS)) return false;
		Screen::TextInputArea area{};
		return screen->getTextInputArea(area) && area.field==field;
	}

	bool handle(const SDL_Event& event) {
		if (!window) return false;
		const auto ours=[&](SDL_WindowID id) { return !id || id==SDL_GetWindowID(window); };
		if (event.type==SDL_EVENT_TEXT_EDITING) {
			if (active() && ours(event.edit.windowID)) {
				const std::string text=event.edit.text ? event.edit.text : "";
				if (composing || !text.empty()) { imeChanged=true; keys.clear(); }
				composing=!text.empty();
				screen->setPreedit(text,event.edit.start,event.edit.length);
			}
			return true;
		}
		if (event.type==SDL_EVENT_TEXT_INPUT) {
			if (active() && ours(event.text.windowID) && event.text.text && *event.text.text) {
				// Some IMEs report commit and the key that confirmed it in the same batch.
				if (composing || imeChanged) keys.clear();
				else {
					// Apply earlier cursor moves/deletions before a plain text insert,
					// but treat a queued Enter as a potential IME confirmation.
					keys.erase(std::remove_if(keys.begin(),keys.end(),[](auto key) {
						return key==SDL_SCANCODE_RETURN || key==SDL_SCANCODE_KP_ENTER || key==SDL_SCANCODE_ESCAPE;
					}),keys.end());
					finishEvents();
				}
				committed=true;
				composing=false;
				screen->setPreedit("");
				screen->commitText(event.text.text);
			}
			return true;
		}
		if (event.type!=SDL_EVENT_KEY_DOWN || !active() || !ours(event.key.windowID)) return false;
		const auto key=event.key.scancode;
		switch (key) {
		case SDL_SCANCODE_BACKSPACE: case SDL_SCANCODE_DELETE:
		case SDL_SCANCODE_LEFT: case SDL_SCANCODE_RIGHT:
		case SDL_SCANCODE_HOME: case SDL_SCANCODE_END:
		case SDL_SCANCODE_RETURN: case SDL_SCANCODE_KP_ENTER: case SDL_SCANCODE_ESCAPE:
			{
				const bool confirm=key==SDL_SCANCODE_RETURN || key==SDL_SCANCODE_KP_ENTER || key==SDL_SCANCODE_ESCAPE;
				if (!composing && !imeChanged && keys.size()<64 && (!confirm || (!committed && !event.key.repeat))) keys.push_back(key);
			}
			break;
		default: break; // Text is inserted only by SDL_EVENT_TEXT_INPUT.
		}
		return true;
	}

	void finishEvents() {
		const auto pending=std::move(keys);
		keys.clear();
		for (auto key:pending) {
			if (!active()) break;
			auto* target=screen;
			const int originalField=field;
			switch (key) {
			case SDL_SCANCODE_LEFT: target->editTextCaret(TextCaret::Key::Left); break;
			case SDL_SCANCODE_RIGHT: target->editTextCaret(TextCaret::Key::Right); break;
			case SDL_SCANCODE_HOME: target->editTextCaret(TextCaret::Key::Home); break;
			case SDL_SCANCODE_END: target->editTextCaret(TextCaret::Key::End); break;
			case SDL_SCANCODE_DELETE: target->editTextCaret(TextCaret::Key::Delete); break;
			case SDL_SCANCODE_BACKSPACE: client.typeCharacter("\b"); break;
			case SDL_SCANCODE_ESCAPE: client.handleBack(false); break;
			default: client.typeCharacter("\n"); break;
			}
			sync();
			if (screen!=target || field!=originalField) break;
		}
		imeChanged=committed=false;
	}

private:
	MinecraftClient& client;
	SDL_Window* window=nullptr;
	Screen* screen=nullptr;
	int field=0,cursor=-1;
	SDL_Rect bounds{};
	bool composing=false,imeChanged=false,committed=false;
	std::vector<SDL_Scancode> keys;
};
