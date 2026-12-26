// STATUS: MATCH
// DOES: [Containers] Links an entry into a list of the font engine behind another one.
// NAME: FontList_InsertAfter
// FUNCTION: 00bb3e87
void __stdcall List_InsertNodeBefore(int* a, int* b) {
    *a = *b;
    a[1] = (int)b;
    *(int**)(*b + 4) = a;
    *b = (int)a;
}
