#pragma once

#include <cstdlib>
#include <vector>
#include <algorithm>

// A drag applies as the pointer reaches each slot, once per slot per gesture.
class StackSplitGesture {
public:
	void begin(int x,int y,int origin) { reset(); startX=x; startY=y; visited.push_back(origin); }
	void reset() { dragged=false; visited.clear(); }
	bool active() const { return !visited.empty(); }
	bool move(int x,int y,int target) {
		if (!active()) return false;
		dragged=dragged || std::abs(x-startX)+std::abs(y-startY)>=4;
		if (!dragged || std::find(visited.begin(),visited.end(),target)!=visited.end()) return false;
		visited.push_back(target);
		return true;
	}
	bool didDrag() const { return dragged; }
private:
	int startX=0,startY=0;
	bool dragged=false;
	std::vector<int> visited;
};
