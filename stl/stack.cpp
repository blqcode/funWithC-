#include <iostream>
#include <stack>
#include <string.h>

int main()
{
    std::stack<int> myStack;

    myStack.push(12);
    myStack.push(13);
    myStack.push(12);
    myStack.push(13);
    myStack.push(12);
    myStack.push(13);
    myStack.push(12);
    myStack.push(13);
}

/*
it is lifo->last in first out
mystack.push()  ->adds an element to the begining of the stack
mystack.pop()   ->removes element from the begining of the stack
mystack.top()   ->accesses the element at the top of the stack
mystack.size()  ->returns the size of the stack
mystack.empty() ->returns boolean of status (1/0)

*/