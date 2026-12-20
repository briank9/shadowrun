// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00bba73a
unsigned __stdcall FUN_00bba73a(unsigned x, int n) {
    unsigned acc = 0;
    do {
        acc |= x & 1;
        x >>= 1;
        acc += acc;
    } while (--n > 0);
    return acc >> 1;
}
