// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00afc7b0
void __cdecl Havok_FUN_00afc7b0(int* out, int flag, int mode, int code) {
    int c = code >> 4;
    int b3 = ((c >> 3) ^ 1) & 1;
    int b2 = ((c >> 2) ^ 1) & 1;
    int b1 = ((c >> 1) ^ 1) & 1;
    if (flag) {
        int bit = 1 << ((b2 + 2 * b1) << 1);
        if (!(*out & (bit << 1))) *out += bit;
    }
    if (mode != 1) {
        int bit = 1 << ((b3 + 2 * b1 + 4) << 1);
        if (!(*out & (bit << 1))) *out += bit;
    }
    if (mode != 2) {
        int bit = 1 << ((b3 + 2 * b2 + 8) << 1);
        if (!(*out & (bit << 1))) *out += bit;
    }
}
