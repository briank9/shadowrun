// STATUS: 29.3% register choice: original loads b into edx and a into eax before the call (ours ecx/edx)
// FLAGS: /O2 /Gy
bool __stdcall Callee951970(int a, unsigned* b, unsigned** pb);

// FUNCTION: 00951af0
void __stdcall FUN_00951af0(int a, unsigned* b, int c) {
    if (Callee951970(a, b, &b)) {
        if (*(volatile int*)&a == (int)0x80000000) *b = 0x80000000u;
        else *b = *(volatile int*)&a;
    }
}
