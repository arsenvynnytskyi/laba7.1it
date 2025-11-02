#include<iostream>
#include<iomanip>

using namespace std;

void createmass(int **a, int i, int j);
void printmass(int **a, int i, int j);
int sum(int **a, int i, int j, int &count);
void sort(int** a, int i, int j);
void Change(int** a, const int row1, const int row2, int j);

int main()
{
	srand((unsigned)time(NULL));

	const int i = 7;
	const int j = 9;
	
	int** T = new int* [i];
	
	for (int n = 0; n < i; n++)
		T[n] = new int[j];

	createmass(T, i, j);
	printmass(T, i, j);
	cout << endl;
	sort(T, i, j);
	cout << "Sorted mass:" << endl;
	printmass(T, i, j);

	int count = 0;
	int S = sum(T, i, j, count);
	
	cout << "Sum = " << S << endl;
	cout << "Count = " << count << endl;
	printmass(T, i, j);



	for (int n = 0; n < i; n++)
		delete[] T[n];
	
	delete[] T;
}
void createmass(int** a, int i, int j)
{
	for (int n = 0; n < i; n++)
	for(int k = 0; k < j; k++)
		a[n][k] = -41 + rand() % (23 + 41 + 1);
}
void printmass(int** a, int i, int j)
{
	for (int n = 0; n < i; n++)
	{
		cout << endl;
		for (int k = 0; k < j; k++)
		{
			cout << setw(6) << a[n][k];
			if (k == 8)
				cout << endl;
		}
	}
	cout << endl;

}
int sum(int** a, int i, int j, int &count)
{
	int s = 0;
	
	for (int n = 0; n < i; n++)
		for (int k = 0; k < j; k++)
		{		
			if (!(a[n][k] > 0 && (n % 2 != 0 || k % 2 != 0)))
			{
				s += a[n][k];
				count++;
				a[n][k] = 0;
			}
		}
	return s;
}
void sort(int** a, int i, int j)
{
	for (int i0 = 0; i0 < i - 1; i0++)
		for (int i1 = 0; i1 < i - i0 - 1; i1++)
			if ((a[i1][0] > a[i1 + 1][0])
				||
				(a[i1][0] == a[i1 + 1][0] &&
					a[i1][1] > a[i1 + 1][1])
				||
				(a[i1][0] == a[i1 + 1][0] &&
					a[i1][1] == a[i1 + 1][1] &&
					a[i1][2] < a[i1 + 1][2]))
				Change(a, i1, i1 + 1, j);
		

}
void Change(int** a, const int row1, const int row2, const int j)
{
	int tmp;
	for (int n = 0; n < j; n++)
	{
		tmp = a[row1][n];
		a[row1][n] = a[row2][n];
		a[row2][n] = tmp;
	}
}