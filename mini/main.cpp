#include <iostream>
using namespace std;

class MyVector
{
	int* arr;
	int size;
public:
	MyVector() { arr = nullptr; size = 0; }
	MyVector(int s)
	{
		size = s;
		arr = new int[size] {0};
	}

	~MyVector()
	{
		delete[] arr;
		size = 0;
	}

	void Init()
	{
		for (int i = 0; i < size; i++)
		{
			arr[i] = rand() % 50;
		}
	}

	void Print()
	{
		for (int i = 0; i < size; i++)
		{
			cout << arr[i] << "\t";
		}
		cout << endl;
	}


	int GetSize()
	{
		return size;
	}

	int operator[](int index)
	{
		return arr[index];
	}

	void operator() ()
	{
		for (int i = 0; i < size; i++)
		{
			cout << arr[i] << "\t";
		}
	}

	void operator() (int a)
	{
		for (int i = 0; i < size; i++)
		{
			arr[i] += a;
		}
	}

	void Input()
	{
		cout << "??????? ?????? ???????: ";
		cin >> size;
	}

	void Reverse()
	{
		for (int i = size - 1; i >= 0; i--)
		{
			cout << arr[i] << "\t";
		}
		cout << endl;
	}
};

int main()
{
	MyVector obj(10);

	for (int i = 0; i < obj.GetSize(); i++)
	{
		cout << obj[i] << "\t";
	}
	cout << endl;
	obj.Print();
	obj.Init();
	obj.Print();
	obj.Input();
	obj.Reverse();

	obj(10);
	obj();
}