#include <iostream>
using namespace std;
/*
template <typename T>
void showarray(T d[], int N, int r){
	cout << "Pass " << r << ":";
	for(int i=0;i<N;i++){
		cout << d[i] << " ";
	}
	cout << "\n";
}
*/

template <typename T>
void insertionSort(T d[],int N){
	for(int i=1;i<N;i++){
		int index = i;
		for(int j=i-1;j>=0;j--){
			if(d[index]>d[j]){
				T temp = d[j];
				d[j] = d[index];
				d[index] = temp;
				index = j;
			}
		}
		//showarray(T d[], N, i+1);
		cout << "Pass " << i << ":";
		for(int i=0;i<N;i++){
			cout << d[i] << " ";
		}
		cout << "\n";
	}
}

int main(){
	int a[10] = {12,25,30,44,2,0,4,7,55,25};
	cout << "Input Array:";
	for(int i = 0; i < 10; i++) cout << a[i] << " ";
	cout << "\n\n";
	
	insertionSort(a,10);
	
	cout << "\nSorted Array:";
	for(int i = 0; i < 10; i++) cout << a[i] << " ";	
}
