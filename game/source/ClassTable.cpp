// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ClassTable.cpp - the name is ours, the exe does not give the original one away.
// The table with all classes that are known at run time.
#include "ClassTable.h"

ClassTable* g_classTable;

// The deleting destructor is written only where a table gets deleted.
// INLINE: 00482e30 ??_GClassTable@@QAEPAXI@Z

// Deletes the global table of the relations between classes.
// FUNCTION: 00482f60 ?DeleteClassTable@@YAXXZ
void DeleteClassTable()
{
    delete g_classTable;
    g_classTable = 0;
}

// Creates the global table that maps version numbers of classes, with room for 25 lists.
// FUNCTION: 004833f0 ?CreateClassTable@@YAXXZ
void CreateClassTable() { g_classTable = new ClassTable; }

// Stores a number in the global table of lists at the given list (from 1) and place; the table and the list grow if needed.
// FUNCTION: 00483570 ?SetClass@@YAXHHPAVClassData@@@Z
void SetClass(int group, int number, ClassData* classData)
{
    int row = group - 1;                                               // the groups are counted from 1
    if (row > (int)g_classTable->size() - 1)
        g_classTable->resize(row + 1);
    if (number > (int)(*g_classTable)[row].size() - 1)
        (*g_classTable)[row].resize(number + 1);
    (*g_classTable)[row][number] = classData;
}
