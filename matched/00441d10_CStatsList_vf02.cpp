// STATUS: MATCH
// NAME: CStatsList::OnInit
// DOES: [Menus] Sets up the list of the statistics screen and remembers it.
extern void* g_011e570c;

struct CXUIMultiColDisplayList {
    void __thiscall vf02();
};

struct CStatsList {
    void __thiscall vf02();
};

// FUNCTION: 00441d10
void __thiscall CStatsList::vf02()
{
    g_011e570c = this;
    return ((CXUIMultiColDisplayList*)this)->vf02();
}
