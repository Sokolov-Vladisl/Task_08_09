#include "Functions.h"


void main()
{
	int size = 10;
	int* arr = new int[size] {199, 200, 208, 210, 200, 207, 240, 269, 260, 263};
	cout << "Answer:  " << counter(arr, size)<<endl<<endl;


	string path[4];
	path[0] = "()()";
	path[1] = "(())";
	path[2] = "())))";
	path[3] = ")))((((";
	
	for (int i = 0; i < 4; i++)
	{
		cout << "For path \"" << path[i] << "\"   answer:  " << floor(path[i]) << endl;
	}
	


}