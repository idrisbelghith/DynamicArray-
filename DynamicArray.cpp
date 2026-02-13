#include <iostream>
#include"clsDynamicArray.h"
using namespace std; 
int main()
{
	clsDynamicArray<int> MyDarray(5) ;
	MyDarray.SetItem(0, 10); 
	MyDarray.SetItem(1, 20);
	MyDarray.SetItem(2, 30);
	MyDarray.SetItem(3, 40);
	MyDarray.SetItem(4, 50);
	/*MyDarray.PrintArray(); 
	cout << MyDarray.size() << endl; 
	cout << "\n---------------\n";
	MyDarray.Getitem(2);
	cout << "\n---------------\n";
	MyDarray.Reverse(); 
	MyDarray.PrintArray();
	cout << "\n---------------\n";
	MyDarray.Reverse(); 
	MyDarray.PrintArray();
	MyDarray.DeleteItem(2); 
	cout << MyDarray.size() << endl;
	MyDarray.PrintArray();
	int F = MyDarray.Find(20); 
	if (F == -1)
		cout << "\nCalue Nt Finded\n";
	else
		cout << "\nValue Finded At Index :" << F << endl; 

	MyDarray.DeleteItemByValue(20); 
	cout << "\n---------------\n";
	MyDarray.PrintArray(); 
	MyDarray.InsertAt(2, 500); 
	cout << "\n---------------\n";*/
	MyDarray.PrintArray();
	cout << MyDarray.size() << endl;
	MyDarray.InsertAtBeggining(1); 
	MyDarray.InsertAtEnd(60); 
	cout << "\n---------------\n";
	MyDarray.PrintArray(); 
	cout << MyDarray.size() << endl; 
	cout << "\n---------------\n";
	MyDarray.InsertAfter(2, 80); 
	MyDarray.InsertBefor(3, 90); 
	cout << "\n---------------\n";
	MyDarray.PrintArray();
	cout <<MyDarray.size() << endl ; 

	return 0; 
}