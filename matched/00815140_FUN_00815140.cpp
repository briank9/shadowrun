// FUNCTION: 00815140
// FLAGS: /O2 /Gy /EHsc /MD

extern int g_19595c4;
extern void* g_vftable;
void* __cdecl srAlloc(unsigned int size, void* heap);
inline void* operator new(unsigned int n, void* p) { return p; }

struct Base {
    void* vptr;
    char pad_04[0x20];
    Base(int a);
};

struct Derived : public Base {
    int m_24;
    int pad_28;
    float m_2c;
    int pad_30;
    int m_34;
    char pad_38[0x08];
    int m_40;
    char pad_44[0x14];

    Derived() : Base(g_19595c4)
    {
        vptr = &g_vftable;
        m_24 = 2;
        m_34 = 4;
        m_2c = 1.0f;
        m_40 = 0;
    }
};

Derived* __cdecl FUN_00815140(void* heap)
{
    void* p = srAlloc(0x58, heap);
    if (p) {
        return new (p) Derived();
    }
    return 0;
}
