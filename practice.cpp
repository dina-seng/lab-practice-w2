#include <iostream>
#include "linkedlist.hpp"

using namespace std;

int main()
{

    Linkedlist list;

    list.insertFront(5);
    list.print();
    list.insertEnd(99);
    list.print();
    list.insertMiddle(44, 2);
    list.print();
    list.insertMiddle(55, 3);
    list.print();
    list.swapTwoNode(0,1);
    list.print();
    list.search(44);
    return 0;
}
