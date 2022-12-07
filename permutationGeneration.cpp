// Heap's algorithm
#include <bits/stdc++.h>
#include<iostream>
using namespace std;

// Prints the array
void printArr(int a[], int n)
{
	for (int i = 0; i < n; i++)
		cout << a[i] << " ";
	printf("\n");
}

void heapPermutation(int a[], int size, int n)
{
	if (size == 1) {
		printArr(a, n);
		return;
	}

	for (int i = 0; i < size; i++) {
		heapPermutation(a, size - 1, n);

		if (size % 2 == 1)
			swap(a[0], a[size - 1]);

		else
			swap(a[i], a[size - 1]);
	}
}

int main()
{
	// #ifndef ONLINE_JUDGE
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // #endif
	int n;
	int arr[30];
	cin >> n ;
	for (int i = 1; i <= n; i++)
	{
		arr[i-1] = i;
	}
	heapPermutation(arr, n, n);
	return 0;
}