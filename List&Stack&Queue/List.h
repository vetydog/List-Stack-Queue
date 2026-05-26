#pragma once
#include <iostream>
using namespace std;

template <typename T>
class List
{
protected:
    struct Node
    {
        T data;
        Node* next;

        Node(T val, Node* n = nullptr)
        {
            data = val;
            next = n;
        }
    };

    Node* head;

public:
    List()
    {
        head = nullptr;
    }

    virtual ~List()
    {
        clear();
    }

    bool isEmpty() const
    {
        return head == nullptr;
    }

    virtual void insert(T value) = 0;   
    virtual T remove() = 0;             

    void clear()
    {
        while (head)
        {
            Node* tmp = head;
            head = head->next;
            delete tmp;
        }
    }

    void print() const
    {
        Node* cur = head;
        while (cur)
        {
            cout << cur->data << " ";
            cur = cur->next;
        }
        cout << endl;
    }
};