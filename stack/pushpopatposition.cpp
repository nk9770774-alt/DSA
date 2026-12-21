#include <iostream>
#include <stack>
using namespace std;

void push(int idx, int val, stack<int> &st)
{
    if (idx < 0 || idx > st.size())
        return;

    stack<int> temp;

    while (st.size() > idx)
    {
        temp.push(st.top());
        st.pop();
    }

    st.push(val);

    while (temp.size() > 0)
    {
        st.push(temp.top());
        temp.pop();
    }
}

void pop(int idx, stack<int> &st)
{
    if (idx < 0 || idx >= st.size())
        return;

    stack<int> temp;

    while (st.size() > idx + 1)
    {
        temp.push(st.top());
        st.pop();
    }

    st.pop();

    while (temp.size() > 0)
    {
        st.push(temp.top());
        temp.pop();
    }
}

void get(int idx, stack<int> &st)
{
    if (idx < 0 || idx >= st.size())
        return;

    stack<int> temp;

    while (st.size() > idx + 1)
    {
        temp.push(st.top());
        st.pop();
    }

    cout << st.top() << endl;

    while (temp.size() > 0)
    {
        st.push(temp.top());
        temp.pop();
    }
}

void print(stack<int> st)
{
    while (st.size() > 0)
    {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;
}

int main()
{
    stack<int> st;

    st.push(23);
    st.push(43);
    st.push(67);
    st.push(87);
    st.push(42);

    print(st);

    push(2, 100, st);
    print(st);

    pop(2, st);
    print(st);

    get(1, st);

    return 0;
}