// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gets the memory for the points of a figure (28 bytes each); returns 1 when it worked.
// NAME: XuiFigurePoints_Alloc
int __stdcall Mem_AllocWithFloatConst(int size);

struct Records {
    int data;
    int pad_4;
    int count;
    int AllocateRecords(int n);
};

// FUNCTION: 00b8f0ca
int Records::AllocateRecords(int n) {
    int p = Mem_AllocWithFloatConst(n * 0x1c);
    data = p;
    int r = p;
    if (p != 0) {
        r = 0;
        count = n;
        r++;
    }
    return r;
}
