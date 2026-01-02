#include <iostream>
#include <vector>
	 using namespace std;
	 int covert (char grade){
	 	string TF = "no";
	 	int num = 0;
	 	if (grade == 'a'|| grade == 'A')
	 	{
	 		num = 4;
	 	}else if(grade == 'b'|| grade == 'B'){
	 		num = 4;
	 	}else if(grade == 'c'|| grade == 'C'){
	 		num = 4;
	 	}else if(grade == 'd'|| grade == 'D'){
	 		num = 4;	 	
	 	}else if(grade == 'f'|| grade == 'F'){
	 		num = 4;
		}
	 	cout << "is it an AP or Honor or IB class? yes/no\n";
	 	cin >> TF;
	 	if (TF == "yes")
	 	{
	 		num ++;
	 	}
		return num;
	 }
int main()
{
	 double r = 0;
	 double num = 0;
	 double cal = 0;
	 char grade[6];
	 for (int i = 1; i <= 6; ++i)
	 {
	 	num = 0;
	 	cout << "type in your letter grade for your " << i << " class .\n";
	 	cin >> grade[i];
	 	num = covert(grade[i]);
	 	cal = r ;
	 	r = cal + num;
	 }
	 cal = r / 6 ;
	 cout << "your GPA is " << cal << "\n";
	return 0;
}
