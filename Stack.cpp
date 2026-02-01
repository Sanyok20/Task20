#include <iostream>
using namespace std;

template<typename T_stack>
class Stack
{
    enum { EMPTY = -1, FULL = 9 };
    T_stack arr[FULL + 1];
    int topIndex;
public:
    Stack()
    {
        topIndex = EMPTY;
    }
    bool IsFull()
    {
        return topIndex == FULL;
    }
    bool IsEmpty()
    {
        return topIndex == EMPTY;
    }
    bool Push(T_stack elem)
    {
        if (!IsFull())
        {
            topIndex++;
            arr[topIndex] = elem;
            return true;
        }
        return false;
    }
    T_stack Pop()
    {
        if (!IsEmpty())
            return arr[topIndex--];
        else
            return T_stack();
    }
    int GetCount()
    {
        return topIndex + 1;
    }
    void Clear()
    {
        topIndex = EMPTY;
    }
    T_stack Peek()
    {
        if (!IsEmpty())
            return arr[topIndex];
        else
            return T_stack();
    }
    void Print()
    {
        for (int i = 0; i <= topIndex; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

};

int main()
{
    Stack<int> st;
    st.Push(1);
    st.Push(2);
    st.Push(3);
    st.Push(4);
    st.Push(5);
    st.Print();
    cout << "Last element : " << st.Peek() << endl;

    while (!st.IsEmpty())
    {
        cout << "Element : " << st.Pop() << endl;
    }
    cout << "Size : " << st.GetCount() << endl;

}
