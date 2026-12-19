// STATUS: 28.2%
// FUNCTION: 0x007c01c0
// 007c01c0  FUN_007c01c0
// FLAGS: /O2 /Gy /EHsc /MD

struct Dummy { char c; };

typedef void* (__cdecl *FnCopy)(void*, void*, void*, Dummy);
typedef void (__cdecl *FnFinish)(void*, void*, void*, int);

struct Vec {
    int m_00;
    void* m_first;
    void* m_last;

    void clear();
};

void Vec::clear()
{
    if (m_first != m_last) {
        Dummy d = { 0 };
        void* p = ((FnCopy)0x7bfdc0)(m_last, m_last, m_first, d);
        ((FnFinish)0x41f440)(p, m_last, this, 0);
        m_last = p;
    }
}
