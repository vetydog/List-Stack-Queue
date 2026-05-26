#include "Stack.h"
#include "Queue.h"

int main()
{
    Stack<int> st;

    st.insert(10);
    st.insert(20);
    st.insert(30);

    cout << "Stack: ";
    st.print();

    cout << "Pop: " << st.remove() << endl;

    cout << "Stack after pop: ";
    st.print();


    Queue<int> q;

    q.insert(1);
    q.insert(2);
    q.insert(3);

    cout << "Queue: ";
    q.print();

    cout << "Remove: " << q.remove() << endl;

    cout << "Queue after remove: ";
    q.print();
}