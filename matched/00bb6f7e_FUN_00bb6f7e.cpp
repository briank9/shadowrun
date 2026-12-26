// STATUS: MATCH
// DOES: [Containers] Links an edge into a list of the letter painter behind another one.
// NAME: RasterEdgeList_InsertAfter
// FUNCTION: 00bb6f7e
static void Ins(int* a, int* b) { *a = *b; a[1] = (int)b; *(int**)(*b + 4) = a; *b = (int)a; }
void Caller(int* a, int* b) { Ins(a, b); }
