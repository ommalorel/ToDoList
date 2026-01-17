
#include <iostream>
#include "ToDos.h"

#ifndef INPUTTODOS_H
#define INPUTTODOS_H

using namespace std;

string Done =  "[x]";
string unDone = "[]";

void SeeToDos();
void InputToDos()
{
    string ToDoInput;
    cout << "Your current ToDos:" << endl;
    SeeToDos();
        
    cout << "Write any ToDo You want to do!" << endl;
    cin >> ToDoInput;
    ToDos.push_back(unDone + ToDoInput);
    
    
}

#endif
