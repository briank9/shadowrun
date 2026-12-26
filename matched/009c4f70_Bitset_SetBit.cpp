// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Sets the bit with the given number in a list of bits.
struct S {
    char pad[0x30];
    unsigned char* buf;
    void fn(unsigned short idx);
};
// FUNCTION: 009c4f70
void S::fn(unsigned short idx) {
    buf[idx >> 3] |= (unsigned char)(1 << (idx % 8));
}
