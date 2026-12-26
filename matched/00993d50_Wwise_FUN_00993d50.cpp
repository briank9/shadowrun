// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Containers] Adds the first node of the reserve at the end of a list and returns the place for its data.
// NAME: AkList_AddFreeNodeLast_00993d50
struct Q993d50 {
    int a0;               // +0x00
    int b4;               // +0x04
    int c8;               // +0x08
    int n;                // +0x0c
    int Fn993d50();
};

// FUNCTION: 00993d50
int Q993d50::Fn993d50() {
    if (b4 == 0) a0 = c8;
    else *(int*)b4 = c8;
    b4 = c8;
    c8 = *(int*)c8;
    *(int*)b4 = 0;
    n++;
    return b4 + 4;
}
