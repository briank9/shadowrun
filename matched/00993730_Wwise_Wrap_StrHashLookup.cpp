// STATUS: 53.2% (from twin 00993700)
// ADDRESS: 0x00993730
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct S_00993730 {
    void* lookup(unsigned int hash, const char* s);
    void* Wwise_FUN_00993730(const char* s);
};

// FUNCTION: 00993730
void* S_00993730::Wwise_FUN_00993730(const char* s) {
    const char* p = s;
    unsigned int h = 5381;
    int c;
    while ((c = *p++) != 0) {
        h = h * 33 + c;
    }
    return lookup(h, s);
}
