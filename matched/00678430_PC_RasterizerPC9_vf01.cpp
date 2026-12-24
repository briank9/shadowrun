// STATUS: MATCH
// DOES: [Rendering] Shuts the Direct3D 9 drawing object down.
// NAME: PC::RasterizerPC9::Shutdown
// FUNCTION: 00678430 ?vf01@RasterizerPC9@PC@@QAEXXZ
void* __cdecl memset(void*, int, unsigned int);
struct IObj { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); };
namespace Elemental {
struct RasterizerElemental { char pad_0[0x34]; void vf01(); };
}
namespace PC {
struct RasterizerPC9 {
    Elemental::RasterizerElemental base;
    char field_34[0x80 - 0x34];
    IObj* field_80;
    void vf01();
};
}
void PC::RasterizerPC9::vf01()
{
    memset(field_34, 0, 0x38);
    IObj* p = field_80;
    if (p != 0) {
        p->s2();
        field_80 = 0;
    }
    base.vf01();
}
