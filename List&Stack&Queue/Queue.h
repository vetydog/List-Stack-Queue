#pragma once
#include "List.h"

template <typename T>
class Queue : public List<T>
{
public:
    void insert(T value) override
    {
        typename List<T>::Node* n = new typename List<T>::Node(value);

        if (!this->head)
        {
            this->head = n;
            return;
        }

        typename List<T>::Node* cur = this->head;
        while (cur->next)
            cur = cur->next;

        cur->next = n;
    }

    T remove() override
    {
        if (!this->head)
            throw runtime_error("Queue is empty");

        typename List<T>::Node* tmp = this->head;
        T val = tmp->data;

        this->head = this->head->next;
        delete tmp;

        return val;
    }
};