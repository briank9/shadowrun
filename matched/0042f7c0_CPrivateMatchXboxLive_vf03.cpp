// STATUS: MATCH (the constant 4 arg is a 4-byte struct passed by value (mov eax,4; push eax))
// DOES: [Menus] Handles the buttons of the list of private matches over LIVE.
// NAME: CPrivateMatchXboxLive::OnPress
struct CPrivateMatchBase
{
    void vf03(void* a, int b, int c);
};

struct CPrivateMatchXboxLive
{
    char pad_0[0xc];
    void* xboxBackButton;
    void vf03(void* p2, int p3, int p4);
};

struct BaArg { int v; BaArg(int x) : v(x) {} };
void bad_alloc_ctor_dtor(int a, int b, BaArg c);

// FUNCTION: 0042f7c0
void CPrivateMatchXboxLive::vf03(void* p2, int p3, int p4)
{
    if (p2 == xboxBackButton)
    {
        bad_alloc_ctor_dtor(0x1e, 0, BaArg(4));
    }
    ((CPrivateMatchBase*)this)->vf03(p2, p3, p4);
}
