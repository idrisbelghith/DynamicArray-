#pragma once 
#include <iostream>
using namespace std; 
template <class T>  
class clsDynamicArray
{
protected : 
	int _Size ; 
	
public : 
	T* Originalarray = nullptr ;
	clsDynamicArray(int size = 0)
	{
		if (size < 0)
			size = 0; 
		_Size = size; 
		Originalarray = new T[_Size]; 
	}
	~clsDynamicArray()
	{
		delete[] Originalarray; 
	}
	bool SetItem(int index , T val)
	{
		if (index >= _Size || _Size < 0)
			return false;
		else
			Originalarray[index] = val; 
		return true; 
	}
	int  size()
	{
		cout <<"\n your Array size is : "; 
		return _Size; 
		cout << endl; 
	}
	void PrintArray()
	{
		for (int i = 0; i < _Size; i++)
		{ 
			cout << Originalarray[i] << "  "; 
	    }
	}
	void Resize(short newsize)
	{
		T* newArray = nullptr;
		newArray = new T[newsize];
		for (int i = 0; i < newsize ; i++)
		{
			newArray[i] = Originalarray[i]; 
		}
		delete[] Originalarray; 
		Originalarray = newArray; 
		_Size = newsize; 

		 
	}
	void  Getitem(int index)
	{
		cout << Originalarray[index] << endl ; 

	}
	void Reverse()
	{
		T* tempArray = new T[_Size];
		for (int i = _Size - 1; i >= 0; i--)
		{
			tempArray[(_Size - 1) - i] = Originalarray[i];
		}
		delete[] Originalarray;
		Originalarray = tempArray; 
	}
	void Clear()
	{
		T* newArray = nullptr; 
		delete[] Originalarray;
		Originalarray = newArray;
		_Size = 0;

	}
	void DeleteItem(int index)
	{
		if (index > _Size-1|| index < 0)
			return; 
		else if (index == _Size - 1)
			_Size -= 1;
		else
		{
			T* temparray = new T[_Size-1]; 
			for (int i = 0; i < index; i++)
			{
				temparray[i] = Originalarray[i];
			}
			for (int i = index+1 ;  i < _Size ; i++)
			{
				temparray[i-1] = Originalarray[i];
			}
			delete[] Originalarray; 
			Originalarray = temparray; 
			_Size -= 1; 
		}
		
	}
	int Find(T value )
	{
		for (int i = 0; i < _Size; i++)
		{
			if (Originalarray[i] == value)
				return i ;
	    }
		return -1 ; 
	}
	void DeleteItemByValue(T value)
	{
		DeleteItem(Find(value)); 
	}
	void InsertAt(int index, T value)
	{
		if (index < 0 || index > _Size)
			return;
		else
		{
			
			T* temparray = new T[_Size+1];
			for (int i = 0; i < index; i++)
			{
				temparray[i] = Originalarray[i]; 
		    }
			for (int i = index ; i < _Size; i++)
			{
				temparray[i + 1] = Originalarray[i]; 
			}
			_Size++;  
			temparray[index] = value; 
			delete[] Originalarray; 
			Originalarray = temparray; 
		}
	}
	void InsertAtBeggining(T value)
	{
		InsertAt(0, value); 
	}
	void InsertAtEnd(T value)
	{
		InsertAt(_Size, value);
	}
	void InsertAfter(int index , T value )
	{
		InsertAt(index+1, value);
	}
	void InsertBefor(int index, T value)
	{
		InsertAt(index -1, value);
	}
};
