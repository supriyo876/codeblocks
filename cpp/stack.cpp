#include<iostream>
#include<stack>
using namespace std;

int main (){
    stack<int>st;
    int maxsize = 7;

    if (st.size() < maxsize) st.push(9);
    if (st.size() < maxsize) st.push(6);
    if (st.size() < maxsize) st.push(5);


    if (!st.empty()) st.pop();
    if (st.size() < maxsize) st.push(8);
    if (!st.empty()) st.pop();
    if (!st.empty()) st.pop();

    if (st.size() < maxsize) st.push(0);


    //find top

    if (!st.empty())
        cout << "top of the stack : "<< st.top() << endl;
    else
        cout << "stack is empty"<< endl;
    return 0;
}
