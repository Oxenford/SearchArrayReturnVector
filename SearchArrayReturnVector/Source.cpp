#include <iostream>
#include <vector>

using namespace std;

vector<int> SearchArray(int array[5][5]) {
	vector<int>evens;

	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			if (array[i][j] % 2 == 0) {
				evens.push_back(i);
				evens.push_back(j);
			}
		}
	}

	if (evens.empty()) {
		evens.push_back(-1);
	}

	return evens;
}

void SearchAny(const vector<vector<int>> &data, vector<int>& EvenCoords) {
	unsigned int num_of_rows, num_of_cols;
	int row, col;
	
	num_of_rows = EvenCoords.size();
	for (int row = 0; row < num_of_rows; row++) {
		num_of_cols = EvenCoords[row].size();
		for (int col = 0; col < num_of_cols; col++) {
			if (vector<vector<int>>[row][col] % 2 == 0) {
				evens.push_back(row);
				evens.push_back(col);
			}
		}
	}

}

void output(vector<int>vect) {
	int line = 0;

	cout << "Coords of the even values: " << endl;
	if (vect[0] == -1) {
		cout << "There are no even values" << endl;
	}
	else {
		for (vector<int>::iterator i = vect.begin(); i < vect.end(); i++) {
			if (line < 1) {
				cout << *i << " ";
				line++;
			}
			else {
				cout << *i << " ";
				cout << endl;
				line = 0;
			}
		}
	}
}

int main() {

	int Map[5][5] = { {1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5} };
	int Map2[5][5] = { {1,3,5,7,9}, {1,3,5,7,9}, {1,3,5,7,9}, {1,3,5,7,9}, {1,3,5,7,9} };
	vector<int>EvenCoords = SearchArray(Map);
	output(EvenCoords);

	return 0;
}