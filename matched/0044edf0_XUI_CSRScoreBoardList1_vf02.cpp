// STATUS: MATCH
extern void* g_011e6db0;

struct CXUIMultiColDisplayList {
    void __thiscall vf02();
};

struct CStatsList {
    void __thiscall vf02();
};

// FUNCTION: 0044edf0
void __thiscall CStatsList::vf02()
{
    g_011e6db0 = this;
    return ((CXUIMultiColDisplayList*)this)->vf02();
}
