#include <iostream>
#include <vector>
#include <ctime>
#include <algorithm>
using namespace std;


bool compare(int a, int b){
	return a > b;
}


void bubble_sort(vector<int> &a, int n){
	for (int i = 0; i < n - 1; ++i){
		for (int j = 0; j < n - i - 1; ++j){
			if(compare(a[j], a[j+1])){
				swap(a[j], a[j+1]);
			}
		}
		
	}
}


int main(int argc, char const *argv[]){
	int n;
	cin>>n;
	vector<int> arr(n, 0);

	// Init a reverse sorted array
	for (int i = 0; i < n; ++i){
		arr[i] = n - i;
	}

	auto start_time = clock();
	bubble_sort(arr, n);
	auto end_time = clock();
	
	cout << end_time - start_time << endl;
	
	return 0;
}