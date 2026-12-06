// FLAGS: /O1 /Gy
// STATUS: MATCH
void Global_ReleaseAndNotify();

struct Obj {
    char pad_0[0x4c];
    int binding;
    int Release(int* flagOut);
};

// FUNCTION: 00ba1d2a
int Obj::Release(int* flagOut) {
    if (binding != 0) {
        Global_ReleaseAndNotify();
        binding = 0;
        flagOut[2] = 1;
    }
    return 0;
}
