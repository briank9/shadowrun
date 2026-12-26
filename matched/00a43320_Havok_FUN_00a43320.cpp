// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Animation] Returns the model space transforms of a pose for writing and marks the local space of every bone as out of date.
// NAME: hkaPose_writeAccessPoseModelSpace_00a43320
struct Hk43320 {
    void* vptr;           // +0x00
    char pad_4[0x10 - 0x4];
    char pad_10[0x1c - 0x10];
    char* f1c;            // +0x1c
    char pad_20[0x28 - 0x20];
    unsigned char b28;    // +0x28
    unsigned char b29;    // +0x29
    void* Fn43320();
};

// FUNCTION: 00a43320
void* Hk43320::Fn43320() {
    int n = *(int*)((char*)vptr + 0x10);
    for (int i = 0; i < n; i++) f1c[i] = 1;
    b29 = 0;
    b28 = 1;
    return (char*)this + 0x10;
}
