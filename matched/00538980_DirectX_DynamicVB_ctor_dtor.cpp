// STATUS: MATCH
// DOES: [Rendering] Creates a vertex buffer that is filled anew while drawing.
// NAME: DirectX::DynamicVB::DynamicVB
extern char g_vftable_DynamicVB[];

namespace DirectX {
struct StaticVB {
    void* vftable;
    char pad_4[0x10];
    void ctor_dtor(unsigned a, unsigned b, unsigned c, int d);
};

struct DynamicVB {
    StaticVB base;
    bool dynamic_14;
    DynamicVB* ctor_dtor(unsigned a, unsigned b);
};
}

// FUNCTION: 0x00538980
DirectX::DynamicVB* DirectX::DynamicVB::ctor_dtor(unsigned a, unsigned b)
{
    base.ctor_dtor(a, b, 0x208, 0);
    base.vftable = (void*)g_vftable_DynamicVB;
    dynamic_14 = true;
    return this;
}
