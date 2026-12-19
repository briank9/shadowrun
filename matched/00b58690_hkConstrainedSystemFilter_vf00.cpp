// STATUS: 30.0% m_10 embedded by value vs pointer; xor cl,cl vs mov byte ptr 0
// FLAGS: /O2 /Gy

struct hkBool {
    unsigned char m_bool;
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
};

struct hkSubFilter {
    virtual hkBool vf00(void* a, void* b, void* c, void* d) = 0;
};

struct hkInner {
    char m_pad00[0x10];
    hkSubFilter* m_10;
};

struct hkConstrainedSystemFilter {
    char m_pad00[0x24];
    hkInner* m_24;

    hkBool vf00(void* a, void* b, void* c, void* d);
};

// FUNCTION: 00b58690
hkBool hkConstrainedSystemFilter::vf00(void* a, void* b, void* c, void* d) {
    if (m_24) {
        if (!m_24->m_10->vf00(a, b, c, d).m_bool) {
            return hkBool(false);
        }
    }
    return hkBool(true);
}
