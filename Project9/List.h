#pragma once
#include <iostream>
using std::cout;
using std::endl;

template<typename T>
struct Node
{
    T data;
    Node<T>* next;

    Node(const T& data, Node<T>* next = nullptr)
        : data{ data }, next{ next } {
    }
};

template<typename T>
class List
{
public:
    List() = default;

    void push_back(const T& value);
    Node<T>* clone() const;
    Node<T>* operator+(const List<T>& other) const;
    Node<T>* operator*(const List<T>& other) const;
    void print() const;

    Node<T>* getHead() const { return head; }

private:
    Node<T>* head = nullptr;
    Node<T>* tail = nullptr;
};

template<typename T>
void List<T>::push_back(const T& value)
{
    Node<T>* node = new Node<T>(value);
    if (!head)
        head = tail = node;
    else
        tail = tail->next = node;
}

template<typename T>
Node<T>* List<T>::clone() const
{
    if (!head) return nullptr;

    Node<T>* newHead = new Node<T>(head->data);
    Node<T>* curNew = newHead;
    Node<T>* curOld = head->next;

    while (curOld)
    {
        curNew->next = new Node<T>(curOld->data);
        curNew = curNew->next;
        curOld = curOld->next;
    }

    return newHead;
}

template<typename T>
Node<T>* List<T>::operator+(const List<T>& other) const
{
    if (!head && !other.head) return nullptr;

    Node<T>* result = nullptr;
    Node<T>* cur = nullptr;
    Node<T>* p = head;
    while (p)
    {
        Node<T>* node = new Node<T>(p->data);
        if (!result)
            result = cur = node;
        else
            cur = cur->next = node;
        p = p->next;
    }
    p = other.head;
    while (p)
    {
        Node<T>* node = new Node<T>(p->data);
        if (!result)
            result = cur = node;
        else
            cur = cur->next = node;
        p = p->next;
    }

    return result;
}

template<typename T>
Node<T>* List<T>::operator*(const List<T>& other) const
{
    if (!head || !other.head) return nullptr;

    Node<T>* result = nullptr;
    Node<T>* cur = nullptr;

    for (Node<T>* p = head; p != nullptr; p = p->next)
    {
        for (Node<T>* q = other.head; q != nullptr; q = q->next)
        {
            if (p->data == q->data)
            {
                Node<T>* node = new Node<T>(p->data);
                if (!result)
                    result = cur = node;
                else
                    cur = cur->next = node;

                break;
            }
        }
    }

    return result;
}

template<typename T>
void List<T>::print() const
{
    for (Node<T>* p = head; p != nullptr; p = p->next)
        cout << p->data << " -> ";
    cout << "null\n";
}

