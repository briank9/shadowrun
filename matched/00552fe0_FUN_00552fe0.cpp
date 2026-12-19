// FUNCTION: 00552fe0
// FLAGS: /O2 /Gy /EHsc /MD

struct Table {
    char pad_00[0x264];
    char* m_base;
    unsigned short* find(unsigned short* out, int a, int b, int c);
};

struct Obj {
    char pad_00[0x08];
    unsigned short m_first;
    unsigned short m_count;

    void* allocAndStore(Table* t, int a, int b);
};

void* Obj::allocAndStore(Table* t, int a, int b)
{
    unsigned short idx;
    unsigned short* res = t->find(&idx, a, 0, b);
    if (!res) {
        return 0;
    }
    if (m_count == 0) {
        m_first = idx;
    }
    m_count++;
    return t->m_base + ((unsigned int)(*res) << 4);
}
