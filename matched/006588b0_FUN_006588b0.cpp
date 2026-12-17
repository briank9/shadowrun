// STATUS: 24.0% original loads a into edx first and copies this to eax (mov eax,ecx) before loading b; ours stores through ecx. Tried store orders and this-alias.
struct Set6588b0 {
    int f0;
    int f4;
    int f8;
    int fc;
    void Set(int a, int b);
};

// FUNCTION: 006588b0
void Set6588b0::Set(int a, int b) {
    fc = a;
    f0 = 0x80000000;
    f8 = b;
}
