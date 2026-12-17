// STATUS: 92.1% orig loads the table value into cl and the out pointer into eax after the compare; ours uses al and ecx
// FUNCTION: 00b19210
struct hkTbl2 {
    void Lookup(unsigned char* out, int a, int b);
};
void hkTbl2::Lookup(unsigned char* out, int a, int b) {
    unsigned char v = *(unsigned char*)((char*)this + 0x194 + ((a << 5) + b));
    *out = *(unsigned char*)((char*)this + 0x9a4 + 20 * v);
}
