// FUNCTION: 00a61570
// NAME: Havok_FUN_00a61570
// SIZE: 54
// COMPILER: RTM
// FLAGS: /O2 /Gy

static inline unsigned short bswap16(unsigned short v) {
    unsigned char lo = (unsigned char)v;
    unsigned char hi = (unsigned char)(v >> 8);
    return (unsigned short)((lo << 8) | hi);
}

void __cdecl Havok_FUN_00a61570(int idx, char* base, unsigned short val) {
    unsigned int b0 = (unsigned char)base[0x0c];
    unsigned int b1 = (unsigned char)base[0x0d];
    unsigned short* arr = (unsigned short*)(base + 0x20 + (b1 + b0 * 2) * 3);
    arr[idx] = bswap16(val);
}
