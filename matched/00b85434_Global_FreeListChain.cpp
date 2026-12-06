// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int DAT_01988668;
void __stdcall SafeFree_Object(int p);

// FUNCTION: 00b85434
void Global_FreeListChain(void) {
    int p = DAT_01988668;
    while (p != 0) {
        int next = *(int*)(p + 0x14);
        SafeFree_Object(p);
        p = next;
    }
    DAT_01988668 = 0;
}
