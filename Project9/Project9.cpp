#include <iostream>
#include "List.h"
using namespace std;

int main()
{
    List<int> a;
    a.push_back(1);
    a.push_back(2);
    a.push_back(3);

    List<int> b;
    b.push_back(2);
    b.push_back(3);
    b.push_back(4);

    cout << "List A: ";
    a.print();

    cout << "List B: ";
    b.print();
    Node<int>* cloneA = a.clone();
    cout << "Clone A: ";
    for (Node<int>* p = cloneA; p; p = p->next)
        cout << p->data << " -> ";
    cout << "null\n";
    Node<int>* sum = a + b;
    cout << "A + B: ";
    for (Node<int>* p = sum; p; p = p->next)
        cout << p->data << " -> ";
    cout << "null\n";
    Node<int>* inter = a * b;
    cout << "A * B: ";
    for (Node<int>* p = inter; p; p = p->next)
        cout << p->data << " -> ";
    cout << "null\n";
}
