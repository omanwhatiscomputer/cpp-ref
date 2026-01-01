#include <iostream>
int main43()


{
	/* non-contiguous allocation */

	/* 1D array */
	int* arr1d = new int[50]; // initializing
	delete[] arr1d; // deleting
	

	/* 2D array */
	// initializing
	int** arr2d = new int*[50];
	for (int i = 0; i < 50; i++)
	{
		arr2d[i] = new int[50];
	}

	// deleting
	for (int i = 0; i < 50; i++)
	{
		delete[] arr2d[i];
	}
	delete[] arr2d;
	

	

	/* 3D array */
	// initializing
	int*** arr3d = new int** [50];
	for (int i = 0; i < 50; i++)
	{
		arr3d[i] = new int*[50];
		for (int j = 0; j < 50; j++)
		{
			arr3d[i][j] = new int[50];
		}
	}
	// deleting
	for (int i = 0; i < 50; i++)
	{
		for (int j = 0; j < 50; j++)
		{
			delete[] arr3d[i][j];
		}
		delete[] arr3d[i];
	}
	/*-------------------------------------*/
	/*-------------------------------------*/
	/*-------------------------------------*/
	
	/* A more optimized way of dealing with nd-arrays (contiguous allocation) */
	/* e.g. for a 2D array */
	int* arr2d_optimized = new int[50 * 50];
	// initializing all its entries to 0
	for (int y = 0; y < 50; y++) 
	{
		for (int x = 0; x < 50; x++) {
			arr2d_optimized[y * 5 + x] = 0;
		}
	}


	
	return 0;
}