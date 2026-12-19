// FUNCTION: 0066cb10
// STATUS: MATCH

struct Window {
    char pad_0[0x1d0];
    __int64 base;
    unsigned span;
    bool CheckWithinWindow(int* param_1);
};

bool Window::CheckWithinWindow(int* param_1) {
    bool r = false;
    __int64 b = base;
    if (b != (__int64)0x8000000000000000ULL) {
        if ((unsigned)(*param_1 - (int)b) <= span)
            r = true;
    }
    return r;
}
