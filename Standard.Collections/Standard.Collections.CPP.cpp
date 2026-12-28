// Standard.Collections.CPP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "List.h"
#include "List.cpp"

using namespace std;
using namespace Standard_Collections;

int main()
{
    List<int> ls;
    ls.AddItem(1);
    ls.AddItem(2);
    ls.AddItem(3);
    ls.AddItem(4);
    ls.AddItemAtIndex(22, 2);
    ls.AddItemAtIndex(22, 0);
    ls.AddItemAtIndex(22, 6);

    int c;
    int* arr = ls.ToArray(c);
    for (int i = 0; i < c; i++)
    {
        cout << arr[i] << endl;
    }

    cout << ls.Contain(22) << endl;
    cout << ls.Contain(33) << endl;
    cout << ls.GetCount() << endl;
    
    ls.Clear();
    ls.AddItem(1);
    ls.AddItem(2);
    ls.AddItem(3);
    ls.AddItem(4);
    cout << ls.GetIndexOfValueFirstFound(3) << endl;
    cout << ls.GetIndexOfValueFirstFound(0) << endl;
    cout << ls.GetItemAtIndex(1) << endl;
    cout << ls.GetItemAtIndexCopy(3) << endl;
    cout << ls.IsEmpty() << endl;
    ls.RemoveItem();
    ls.RemoveItemAtIndex(0);
    ls.RemoveItemByValueFirstFound(3);
    
    std::cout << "Hello World!\n";
    std::getchar();
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
