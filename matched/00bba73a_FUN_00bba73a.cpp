// FLAGS: /O1 /Gy
// STATUS: 68.6% original keeps xor eax and the dec/jg loop; ours puts the or/add in ecx and moves to eax
// FUNCTION: 00bba73a
unsigned __stdcall FUN_00bba73a(unsigned x, int n) {
    unsigned acc = 0;
    do {
        unsigned c = x;
        x >>= 1;
        unsigned b = c & 1;
        acc = acc | b;
        acc = acc + acc;
    } while (--n > 0);
    return acc >> 1;
}
