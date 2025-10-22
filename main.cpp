#include <iostream>
#include <string>
#include <sstream>
#include <vector>

using namespace std;

int main() {
	string s,word;
	vector <string> arr;
	cout << " Give me the sentence: ";
	getline(cin, s);

	istringstream iss(s);

	while (iss >> word) {
		arr.push_back(word);
	}

	for (auto i = arr.rbegin(); i != arr.rend(); i++)
		cout << *i << " ";


	return 0;
}