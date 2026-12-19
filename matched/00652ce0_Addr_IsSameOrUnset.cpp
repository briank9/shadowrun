// FUNCTION: 00652ce0
// FLAGS: /O2 /Gy
extern int __cdecl memcmp_636b90(const void* a, const void* b, int n);
struct Addr {
    char pad0[0x44];
    bool m_44;
    char pad1[0x0b];
    unsigned char m_50[6];
    bool IsEqual(const Addr* o) const {
        if (o->m_44)
            return m_44;
        return memcmp_636b90(o->m_50, m_50, 6) == 0;
    }
    bool IsSame(const Addr* o);
};
bool Addr::IsSame(const Addr* o) {
    return !IsEqual(o);
}
