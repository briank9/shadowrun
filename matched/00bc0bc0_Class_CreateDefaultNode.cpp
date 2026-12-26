// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Creates the empty first node (48 bytes) of a sorted tree.
// NAME: Map_CreateHeadNode48
// FUNCTION: 00bc0bc0
void* __cdecl AllocNode(int count, int tag);
void Class_CreateDefaultNode(void) {
    int* p = (int*)AllocNode(1, 0);
    if (p != 0) {
        p[0] = 0;
    }
    int* q1 = p + 1;
    if (q1 != 0) {
        q1[0] = 0;
    }
    int* q2 = p + 2;
    if (q2 != 0) {
        q2[0] = 0;
    }
    *((char*)p + 0x29) = 0;
    *(char*)(p + 10) = 1;
}
