#pragma once
#include <iostream>

using namespace std;

int counter(int* array, int n){
	int count = 0;

	if (n <= 1) return 0;

	for (int i = 1; i < n; i++)
	{
		if (array[i] > array[i - 1]) count++;
	}
	return count;
}




int floor(string path) {

	int count = 0;

	for (int i = 0; i < path.size(); i++)
	{
		if (path[i] == '(') count++;
		else if (path[i] == ')') count--;
	}
	return count;


}