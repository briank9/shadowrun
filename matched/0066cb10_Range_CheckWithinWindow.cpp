// STATUS: 44.3% hi is loaded before the base test (push esi) but the body takes a second register (edi) and the compiler folds the first hi compare into memory; the trailing hi use keeps it live
struct Window {
    char pad_0[0x1d0];
    int base;        // +0x1d0
    int hi;          // +0x1d4
    unsigned span;   // +0x1d8
    unsigned char CheckWithinWindow(int* param_1);
};

// FUNCTION: 0066cb10
unsigned char Window::CheckWithinWindow(int* param_1) {
    unsigned char r = 0;
    int b = base;
    int h = hi;
    if (b != 0 || h != (int)0x80000000) {
        int d = *param_1 - b;
        if ((unsigned)d <= span) r = 1;
    }
    if (h == 0x12345678) r = 0;
    return r;
}
