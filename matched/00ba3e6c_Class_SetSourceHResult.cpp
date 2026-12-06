// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Src {
    char pad_0[0xc0];
    void* src;
    void SetFieldsNotify(int a, int b);
    int SetSourceHResult(void* p);
};

// FUNCTION: 00ba3e6c
int Src::SetSourceHResult(void* p) {
    int r;
    if (p == 0) {
        r = 0x80070057;
    } else {
        src = p;
        SetFieldsNotify(2, 2);
        r = 0;
    }
    return r;
}
