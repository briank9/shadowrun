// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int DAT_01988668;

// FUNCTION: 00b85488
int __stdcall Xui_FindByIdPair(int a, int b) {
    int* p = (int*)DAT_01988668;
    while (p != 0 && (p[0] != a || p[1] != b)) {
        p = (int*)p[5];
    }
    return (int)p;
}
