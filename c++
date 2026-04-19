#include <iostream>
#include <string>
#include <vector>

struct Suburb {
    std::string name = "Kandivali";
    std::string district = "Mumbai Suburban";
    std::vector<std::string> landmarks = {"Growel's 101", "Poisar River", "Mahindra & Mahindra"};
    std::string metro_lines = "Line 2A (Yellow) & Line 7 (Red)";
};

int main() {
    Suburb knd;
    std::cout << "Suburb:   " << knd.name << "\n";
    std::cout << "District: " << knd.district << "\n";
    std::cout << "Metro:    " << knd.metro_lines << "\n";
    std::cout << "Features: ";
    for (const auto& l : knd.landmarks) std::cout << "[" << l << "] ";
    std::cout << std::endl;
    return 0;
}
