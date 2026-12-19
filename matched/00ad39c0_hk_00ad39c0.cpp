// STATUS: PARTIAL
struct S_ad39c0 {
    char pad[0x0c];
    int m_0c;
    int m_10;
    int m_14;
};

// FUNCTION: 00ad39c0
void __cdecl hk_00ad39c0(unsigned char* out, S_ad39c0* s, int, int n)
{
    int avail = s->m_10 - s->m_14;
    if (s->m_14 == s->m_0c)
        n += 1;
    if (n * 0x80 > avail - 0x10)
        *out = 0;
    else
        *out = 1;
}
