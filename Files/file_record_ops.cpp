#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;

void LoadDataFromFileToVector(const string& FileName, vector<string>& vFileContent)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in);

	if (MyFile.is_open())
	{
		string Line;
		while (getline(MyFile, Line))
		{
			vFileContent.push_back(Line);
		}
		MyFile.close();
	}
	else
	{
		cout << "Cannot open file: " << FileName << endl;
	}
}

void SaveVectorToFile(const string& FileName, const vector<string>& vFileContent)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out);

	if (MyFile.is_open())
	{
		for (const string& Line : vFileContent)
		{
			if (Line != "")
			{
				MyFile << Line << endl;
			}
		}
		MyFile.close();
	}
	else
	{
		cout << "Cannot write to file: " << FileName << endl;
	}
}

void DeleteRecordFromFile(const string& FileName, const string& Record)
{
	vector<string> vFileContent;
	LoadDataFromFileToVector(FileName, vFileContent);

	for (string& Line : vFileContent)
	{
		if (Line == Record)
		{
			Line = "";
		}
	}
	SaveVectorToFile(FileName, vFileContent);
}

void UpdateRecordInFile(const string& FileName, const string& Record, const string& UpdateTo)
{
	vector<string> vFileContent;
	LoadDataFromFileToVector(FileName, vFileContent);

	for (string& Line : vFileContent)
	{
		if (Line == Record)
		{
			Line = UpdateTo;
		}
	}
	SaveVectorToFile(FileName, vFileContent);
}

void PrintFileContent(const string& FileName)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in);

	if (MyFile.is_open())
	{
		string Line;
		while (getline(MyFile, Line))
		{
			cout << Line << endl;
		}
		MyFile.close();
	}
	else
	{
		cout << "Cannot open file: " << FileName << endl;
	}
}

int main()
{
	const string FileName = "MyFile.txt";

	cout << "File Content Before Delete:\n";
	PrintFileContent(FileName);

	DeleteRecordFromFile(FileName, "Ali");
	cout << "\nFile Content After Delete:\n";
	PrintFileContent(FileName);

	UpdateRecordInFile(FileName, "Ahmed", "Mohamed");
	cout << "\nFile Content After Update:\n";
	PrintFileContent(FileName);

	return 0;
}