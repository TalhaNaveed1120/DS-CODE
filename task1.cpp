//#include<iostream>
//using namespace std;
//
//template<typename T>
//void selectionSort(T*arr,int size)
//{
//	for (int i = 0; i < size - 1; i++)
//	{
//		int minindex = i;
//		for (int j = i + 1; j < size; j++)
//		{
//			if (arr[j] < arr[minindex])
//			{
//				minindex = j;
//			}
//			
//		}
//		T temp = arr[i];
//		arr[i] = arr[minindex];
//		arr[minindex] = temp;
//		
//	}
//	
//	for (int i = 0; i < size; i++)
//	{
//		cout << arr[i] << " ";
//
//	}
//}
//template<typename T>
//void printArray(T*arr,int size)
//{
//	for (int i = 0; i < size; i++)
//	{
//		cout << arr[i] << " ";
//	}
//}
//
//int main()
//{
//	int arr[5] = { 64,54,21,23,40 };
//	cout << "orignal array: " << endl;
//	printArray(arr, 5);
//	cout << endl;
//	cout << "sorted array: " << endl;
//	selectionSort(arr, 5);
//	string str[5] = { "apple","eye","banana","sweet","love" };
//	cout << endl;
//	cout << "orignal array: " << endl;
//	printArray(str, 5);
//	cout << endl;
//	cout << "sorted array: " << endl;
//	selectionSort(str, 5);
//}