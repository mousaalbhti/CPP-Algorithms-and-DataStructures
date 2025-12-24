
#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;

int main()
{
    
    clsDblLinkedList <int> MydblLinkedList;

    MydblLinkedList.InsertAtBeginning(5);
    MydblLinkedList.InsertAtBeginning(4);
    MydblLinkedList.InsertAtBeginning(3);
    MydblLinkedList.InsertAtBeginning(2);
    MydblLinkedList.InsertAtBeginning(1);
    MydblLinkedList.PrintList();
   cout<<"size of the list=" << MydblLinkedList.Size();

   if (MydblLinkedList.IsEmpty())
   {
       cout << "\n\n yes the list is empty\n\n";
   }
   else
   {
       cout << "\n\n No the list is not empty\n\n";
   }
   //MydblLinkedList.Clear();

   cout << "size of the list=" << MydblLinkedList.Size();
   clsDblLinkedList <int>::Node* c;
   c =MydblLinkedList.GetNode(4);
   cout <<"\n" << c->value;
   cout << MydblLinkedList.GetItem(4);
   MydblLinkedList.UpDateItem(3, 66);
   MydblLinkedList.InsertAfter(4, 770);
   MydblLinkedList.PrintList();
  
    system("pause>0");


    
}
