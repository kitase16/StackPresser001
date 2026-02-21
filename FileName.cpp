#include <iostream>
#include <string>
#include <vector>
#include <cstdint>


struct StackItem {
	std::string Name;
	std::string Text;
	std::intmax_t PressPos = -1;
	std::intmax_t Counter = 16;
	bool IsPressed = false;
};


struct StackPresser {
	std::vector<StackItem> stack;
	std::intmax_t PressedIdx = -1;
	std::intmax_t Counter = -1;
};

void Press(StackPresser& sp, const std::string& name, const std::string& text, std::intmax_t pos) {
	if (sp.PressedIdx != -1) {
		std::cerr << "Error: Already pressing an item." << std::endl;
		return;
	}
	sp.stack.push_back({name, text, pos});
	sp.PressedIdx = sp.stack.size() - 1;
	sp.Counter = 16; // Reset counter for the new press
}


int main() {
	StackPresser sp;
	Press(sp, "Button1", "First Button", 100);
	std::cout << "Pressed: " << sp.stack[sp.PressedIdx].Name << std::endl;
	return 0;
}