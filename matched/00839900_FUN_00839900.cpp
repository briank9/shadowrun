// STATUS: 14.1%
// FUNCTION: 0x00839900
// 00839900  FUN_00839900
// FLAGS: /O2 /Gy /EHsc /MD

struct Elem12 {
    __int64 a;
    int b;
};

struct Vec12 {
    int m_00;
    Elem12* m_first;
    Elem12* m_last;

    Elem12** erase(Elem12** out, Elem12* first, Elem12* last);
};

Elem12** Vec12::erase(Elem12** out, Elem12* first, Elem12* last)
{
    if (first != last) {
        Elem12* src = last;
        Elem12* dst = first;
        while (src != m_last) {
            *dst = *src;
            ++src;
            ++dst;
        }
        m_last = dst;
    }
    *out = first;
    return out;
}
