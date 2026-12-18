#include <vector>
#include <iostream>
#include <string>

class Board {
	
	std::vector<std::vector<std::string>> b;

	public:

		Board(): b(4, std::vector<std::string>(4)) {}

		// just for testing		
		Board(std::vector<std::vector<std::string>> vec): b{vec} {}


		void print() {
			
			for (auto &row : b) {
				std::cout << "|";
				for (auto &nos : row) {
					std::cout << nos;
					for (size_t i = nos.size(); i < 4; ++i) std::cout << " ";
					std::cout << "|";
				}

				std::cout << std::endl;

				for (auto i = 0; i < 21; ++i) std::cout << "-";
				std::cout << std::endl;
			}
		}

		void down() {
			
		}
};


int main() {
	std::vector<std::vector<std::string>> vec(4, std::vector<std::string>(4, "32"));
	Board b(vec);
	b.print();
}
