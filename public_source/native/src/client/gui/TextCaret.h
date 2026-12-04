#pragma once

#include "GuiRenderContext.h"
#include <algorithm>

namespace TextCaret {
enum class Key { Left, Right, Home, End, Delete };

inline bool continuation(char c) { return (static_cast<unsigned char>(c)&0xc0)==0x80; }

inline size_t next(const std::string& text,size_t i)
{
	if (i<text.size()) ++i;
	while (i<text.size() && continuation(text[i])) ++i;
	return i;
}

inline size_t previous(const std::string& text,size_t i)
{
	if (i>0) --i;
	while (i>0 && continuation(text[i])) --i;
	return i;
}

inline size_t boundary(const std::string& text,size_t offset)
{
	auto i=std::min(offset,text.size());
	while (i<text.size() && i>0 && continuation(text[i])) --i;
	return i;
}

inline void edit(std::string& text,size_t& caret,Key key)
{
	caret=boundary(text,caret);
	switch (key) {
	case Key::Left: caret=previous(text,caret); break;
	case Key::Right: caret=next(text,caret); break;
	case Key::Home: caret=0; break;
	case Key::End: caret=text.size(); break;
	case Key::Delete: text.erase(caret,next(text,caret)-caret); break;
	}
}

inline void backspace(std::string& text,size_t& caret)
{
	caret=boundary(text,caret);
	const auto start=previous(text,caret);
	text.erase(start,caret-start);
	caret=start;
}

inline void insert(std::string& text,size_t& caret,const std::string& input,size_t limit)
{
	size_t length=0, end=0;
	for (char c : text) if (!continuation(c)) ++length;
	while (end<input.size() && length<limit) { end=next(input,end); ++length; }
	caret=boundary(text,caret);
	text.insert(caret,input,0,end);
	caret+=end;
}

struct Line { std::string text; int x=0,cursor=0; };

inline Line layout(const std::string& text,size_t caret,const std::string& preedit,
                   GuiRenderContext& context,int width,bool centered=false)
{
	caret=boundary(text,caret);
	auto display=text;
	display.insert(caret,preedit);
	caret+=preedit.size();
	const int available=std::max(0,width-1);
	size_t start=0,end=display.size();
	while (start<caret && context.getTextWidth(display.substr(start,caret-start),1)>available) start=next(display,start);
	while (end>caret && context.getTextWidth(display.substr(start,end-start),1)>available) end=previous(display,end);
	Line line{display.substr(start,end-start)};
	if (centered) line.x=std::max(0,(available-context.getTextWidth(line.text,1))/2);
	line.cursor=line.x+context.getTextWidth(display.substr(start,caret-start),1);
	return line;
}
}
