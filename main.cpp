#include <iostream>
#include <string>

using namespace std;

string withoutBrackets(const string str) {
	string result;
	size_t pos1 = 0, pos2 = str.find_first_of("(", 0);

	while ((pos2 = str.find_first_of("(", pos1)) != -1)
	{
		int isPosible = str.find_first_of(")", pos2 + 1);
		result.append(str, pos1, pos2 - pos1);
		int bracketLevel = 0;
		pos2++;
		while (bracketLevel >= 0 && pos2 < str.length() && isPosible != -1)
		{
			if (str[pos2] == ')') {
				if (bracketLevel == 0) {
					break;
				}
				bracketLevel--;
			}
			else if (str[pos2] == '(') {
				bracketLevel++;
			}
			pos2++;
		}
		if (pos2 >= str.length() || isPosible == -1) {
			result.append(str, pos2-1, str.length() - pos2+1);
			return result;
		}
		pos1 = pos2+1;
	}
	if (pos1 < str.length())
		result.append(str, pos1);
	return result;
}

int main() {
	string str;

	cout << "Enter string: "; getline(cin, str);
	cout << "String without brackets: " << withoutBrackets(str) << endl;

	return 0;
}