#include <iostream>
#include <vector>
#include <string>

#define PI 3.14159265358979323846f
#define RAD2DEG (180.0f/PI)
#define DEG2RAD (PI/180.0f)

inline double max(double a, double b) {
	return a > b ? a : b;
}
inline double min(double a, double b) {
	return a < b ? a : b;
}

void main()
{
	std::vector<bool> screen;
	int maxHeight = 50;
	int maxWidth = 235;

	for (int i = 0; i < maxHeight* maxWidth; i++) {
		screen.push_back(false);
	}
	

	for (int i = 0; i < maxWidth; i++) {
		screen[min(i + (maxHeight / 2) * maxWidth + round(sin(i * 2 * DEG2RAD) * (30 / 2 - 1)) * maxWidth, maxHeight * maxWidth - 1)] = true;
		screen[min(i + (maxHeight / 2) * maxWidth + round(sin((i * 2+180) * DEG2RAD) * (30 / 2 - 1)) * maxWidth, maxHeight * maxWidth - 1)] = true;
		screen[i + (maxHeight / 2)* maxWidth] = true;
	}

	std::string string = "";
	int i = 0;
	for (auto x : screen) {
		if (i == maxWidth) {
			string += '\n';
			i = 0;
		}
		if (x) {
			string += '#';
		}
		else {
			string += '-';
		}
		i++;
	}

	std::cout << string;

}
