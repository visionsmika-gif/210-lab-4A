// COMSC-210 | Lab 4A | Mika Aquino
// IDE used: Visual Studio 2022

#include <iostream>
#include <vector>
#include <iomanip>
#include <cstdlib>

using namespace std;

struct Color {
	int red;
	int green;
	int blue;
};

// generateRandomNumber() returns a random number within the MIN and MAX arguments
int generateRandomNumber(const int MIN, const int MAX);

// generateRandomColor() returns a random number within the range of 0 to 255 (for RGB colors)
int generateRandomColor();

int main() {
	int n; // Size of the vector
	const int N_UPPER_LIMIT = 50;
	const int N_LOWER_LIMIT = 25;
	const int COLUMN_WIDTH = 12; // For formatting the table of colors
	vector<Color> colors;

	srand(static_cast<unsigned int>(time(0))); // Initialize seed

	n = generateRandomNumber(N_LOWER_LIMIT, N_UPPER_LIMIT); // Set n to a random number between 25 and 50

	// Fill the vector with colors
	for (int i = 0; i < n; ++i) {
		Color tempColor;
		tempColor.red = generateRandomColor();
		tempColor.blue = generateRandomColor();
		tempColor.green = generateRandomColor();

		colors.push_back(tempColor);
	}

	// Output the headers of the table
	cout << setw(COLUMN_WIDTH) << "Color#";
	cout << setw(COLUMN_WIDTH) << "R Value";
	cout << setw(COLUMN_WIDTH) << "G Value";
	cout << setw(COLUMN_WIDTH) << "B Value";
	cout << "\n";
	cout << setw(COLUMN_WIDTH) << "------";
	cout << setw(COLUMN_WIDTH) << "-------";
	cout << setw(COLUMN_WIDTH) << "-------";
	cout << setw(COLUMN_WIDTH) << "-------";
	cout << "\n";

	// Output the colors with proper formatting
	for (int i = 0; i < n; ++i) {
		cout << setw(COLUMN_WIDTH) << i + 1;
		cout << setw(COLUMN_WIDTH) << colors.at(i).red;
		cout << setw(COLUMN_WIDTH) << colors.at(i).green;
		cout << setw(COLUMN_WIDTH) << colors.at(i).blue;
		cout << "\n";
	}

	return 0;
}

int generateRandomNumber(const int MIN, const int MAX) {
	int num;
	num = MIN + rand() % (MAX - MIN + 1);
	// Using modulo determines the range of numbers generated.
	// Then, adding MIN offsets the lowest possible value of the range of numbers generated.
	return num;
}

int generateRandomColor() {
	const int RGB_UPPER = 255;
	const int RGB_LOWER = 0;

	return generateRandomNumber(RGB_LOWER, RGB_UPPER);
}