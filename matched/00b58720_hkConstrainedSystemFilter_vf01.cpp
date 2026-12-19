// STATUS: pending
// FUNCTION: 00b58720
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3();
};
struct Input {
    char pad00[0x0c];
    Inner* m_0c;
    int m_10;
    char* m_14;
    char* m_18;
};
extern int __cdecl pairLookup(char* a, char* b);
extern void __cdecl checkPair(int p);
struct hkConstrainedSystemFilter {
    void vf01(Input* in);
};
void hkConstrainedSystemFilter::vf01(Input* in) {
    if (in->m_0c->v3() != 0xb) {
        int r = pairLookup(in->m_14 + 0x10, in->m_18 + 0x10);
        if (r) {
            checkPair(r);
        }
    }
}
