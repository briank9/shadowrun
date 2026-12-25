// STATUS: MATCH
// DOES: [Containers] Creates the start entry of an empty linked list.
int* __cdecl Callee_004ee4f0(int a, int b);

// FUNCTION: 004ee770
void __cdecl FUN_004ee770(void)
{
    int* p = Callee_004ee4f0(1, 0);
    if (p != 0) {
        *p = (int)p;
    }
    int* q = (int*)((char*)p + 4);
    if (q != 0) {
        *q = (int)p;
    }
}
