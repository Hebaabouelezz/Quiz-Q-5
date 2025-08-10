#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main() {
	string text; 
	string ch;
	int vowels = 0, consonants = 0;
	cout << "enter a text";
	getline(cin, text); 
	for (char ch : text) {
		ch = tolower(ch);

		if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
			vowels++;
		}
		else
			consonants++;
	}
	cout << "vowels is" << vowels << endl;
	cout << "consonants is" << consonants << endl;
}
