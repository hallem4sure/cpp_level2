#include<iostream>
#include <string>
using namespace std;
int main()
{
	string s1 = "My Name Is Abdelhalim, I Love Programming";
	cout << s1.length() << endl;
	cout << s1.at(3) << endl;

	s1.append(" @halim");
	cout << s1 << endl;

	s1.insert(10, "Salah");
	cout << s1 << endl;

	cout << s1.substr(10, 10);

	s1.push_back('h');
	cout << s1 << endl;

	s1.pop_back();
	cout << s1 << endl;

	cout << s1.find("Love") << endl;
	cout << s1.find("love") << endl;

	if (s1.find("love") == s1.npos)
	{
		cout << "Love Is Not Found\n";
	}

	s1.clear();
	cout << s1 << endl;

	return 0;
}
