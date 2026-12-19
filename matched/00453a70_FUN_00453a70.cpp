// FUNCTION: 00453a70
// FLAGS: /O2 /Gy /EHsc /MD

struct Item453 {
    unsigned char pad0[8];
    const wchar_t* m_name;
    unsigned char pad1[0x138];
    unsigned char m_flags;
};

static int my_wcscmp(const wchar_t* a, const wchar_t* b)
{
    int ret = 0;
    while (!(ret = (int)(*a - *b)) && *b) {
        ++a;
        ++b;
    }
    if (ret < 0) ret = -1;
    else if (ret > 0) ret = 1;
    return ret;
}

int Cmp453_00453a70(const Item453* a, const Item453* b)
{
    unsigned char fa = (a->m_flags >> 6) & 1;
    unsigned char fb = (b->m_flags >> 6) & 1;
    if (fa == fb) {
        if (my_wcscmp(a->m_name, b->m_name) > 0) {
            return 1;
        }
    }
    return (fa != 0 && fb == 0) ? 1 : 0;
}
