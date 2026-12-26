// STATUS: MATCH
// DOES: [Containers] Creates the first node of a linked list, linked to itself.
// NAME: List_CreateHeadNode_00bc6f00
int* __cdecl Callee_00bc67c0(int a, int b);

// FUNCTION: 00bc6f00
void __cdecl FUN_004ee770(void)
{
    int* p = Callee_00bc67c0(1, 0);
    if (p != 0) {
        *p = (int)p;
    }
    int* q = (int*)((char*)p + 4);
    if (q != 0) {
        *q = (int)p;
    }
}
