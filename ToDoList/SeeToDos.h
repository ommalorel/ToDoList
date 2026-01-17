#ifndef SEETODOS_H
#define SEETODOS_H

#include <iostream>
#include "ToDos.h"

using namespace std;
void SeeToDos()
{
    for (string AllToDos : ToDos){
        cout << AllToDos << "\n";
    }
    cout << "if you want to check any ToDos write it's order number then without a space type 'Y' " << endl;
    
    
}

#endif
