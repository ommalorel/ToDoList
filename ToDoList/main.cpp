#include <iostream>
#include "InputToDos.h"
#include "SeeToDos.h"
#include "ToDos.h"
#include <vector>
#include <cstdlib>

vector<string> ToDos = {};

using namespace std;
int main() {
   
    while(true){
        
        cout << "Welcome to your ToDo List App! Write down any of your to-dos here!" << endl;
        string Done =  "[x]";
        string unDone = "[]";
        
        cout << "Press Y to input new to-dos" << endl;
        cout << "Press X to see todos" << endl;
        cout << "Press Q to quit" << endl;
        
        char Choice;
        
        cin >> Choice;
        
        switch (Choice) {
            case 'x':
                SeeToDos();
                break;
            case 'y':
                InputToDos();
                break;
            case 'q':
                exit(0);
                break;
                
            default:
                cout << "Invalid option" << endl;
                break;
        }
        
        
        
    }
    return 0;
}


