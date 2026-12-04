#include <iostream>
using namespace std;
int main()
{
	const int NAME_SIZE = 5, SUB = 3;
	string studentName[NAME_SIZE];
	int student_mark[NAME_SIZE][SUB], distinction=0, pass=0, merit=0, fail=0;
	int total[NAME_SIZE] = { 0,0,0,0,0 }, average[NAME_SIZE] = { 0,0,0,0,0 };
		string grade[NAME_SIZE];

		for (int i = 0; i <= 4;i++)
		{
			cout << "Enter the name of student" << i + 1;
			cin >> studentName[i];
			for (int j = 0; j <= 2;j++)
			{
				cout << "Enter the marks for subject " << j + 1;
				cin >> student_mark[i][j];
				total[i] += student_mark[i][j];


			}
			average[i] = total[i] / 3;
			if (average[i] >= 70)
			{
				grade[i] = "Distinction\n";
				distinction += 1;
			}
			else if (average[i] >= 55 && average[i] < 70)
			{
				grade[i] = "Merit\n";
				merit += 1;
			}
			else if (average[i] >= 40 && average[i] < 55)
			{
				grade[i] = "Pass";
				pass += 1;
			}
			else
			{
				grade[i] = "Fail";
				fail += 1;
			}
			cout << "THE TOTAL FOR STUDENT " << i + 1 << " "<<total[i] << endl;
			cout << "THE AVERAGE FOR STUDENT" << i + 1 <<" "<< average[i] << endl<<endl;
		}
		cout << "THE NUMBER OF PASS STUDENTS IS " << pass << endl;
		cout << "THE NUMBER OF FAIL STUDENTS IS " << fail << endl;
		cout << "THE NUMBER OF MERIT STUDENTS IS " << merit << endl;
		cout << "THE NUMBER OF DISTINCTION STUDENTS IS " << distinction << endl;

	return 0;
}   
