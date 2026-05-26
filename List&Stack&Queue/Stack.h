#pragma once
#include "List.h"

template <typename T>
class Stack : public List<T>
{
public:
    void insert(T value) override
    {
        typename List<T>::Node* n = new typename List<T>::Node(value, this->head);
        this->head = n;
    }

    T remove() override
    {
        if (!this->head)
            throw runtime_error("Stack is empty");

        typename List<T>::Node* tmp = this->head;
        T val = tmp->data;

        this->head = this->head->next;
        delete tmp;

        return val;
    }
};