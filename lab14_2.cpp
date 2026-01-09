#include<iostream>
using namespace std;

const int N = 5;

void inputMatrix(double [][N]);

void findLocalMax(double [][N], bool [][N]);

void showMatrix(bool [][N]);

int main(){
	double A[N][N]; 
	bool B[N][N]; 
	cout << "Input the matrix.....\n";
	inputMatrix(A);
	findLocalMax(A,B);
	cout << "Result is \n";
	showMatrix(B);
	return 0;
}

//Do not modify source code above this line 
void inputMatrix(double array[][N]){
	for(int i=0;i<N;i++){
		cout << "Row " << i+1 <<": ";
		for(int j=0;j<N;j++){
			cin >> array[i][j];
		}
	}
}

void showMatrix(bool array[][N]){
	for(int i=0;i<N;i++){
		for(int j=0;j<N;j++){
			cout << array[i][j] << " ";
		}
		cout << "\n";
	}
}

void findLocalMax(double array[][N], bool b[][N]){
	for(int i=0;i<N;i++){
		for(int j=0;j<N;j++){
			if(i==0 || j==0 || i==N-1 || j==N-1) {
				b[i][j] = 0;
				continue;
			}

			int check = 1;
			double t = array[i][j];
			if(t<array[i-1][j]) check = 0;
			if(t<array[i][j-1]) check = 0;
			if(t<array[i][j+1]) check = 0;
			if(t<array[i+1][j]) check = 0;

			if(check) b[i][j] = 1;
			else b[i][j] = 0;
		}
	}
}