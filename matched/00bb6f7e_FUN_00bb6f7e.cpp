// STATUS: MATCH
// FUNCTION: 00bb6f7e
static void Ins(int* a, int* b) { *a = *b; a[1] = (int)b; *(int**)(*b + 4) = a; *b = (int)a; }
void Caller(int* a, int* b) { Ins(a, b); }
