// STATUS: MATCH
namespace Adept {
struct Cinema {
    void** vftable;
    void vf15();
};
}

// FUNCTION: 0051b150
void Adept::Cinema::vf15()
{
    typedef void (__thiscall *Fn)(void*);
    ((Fn)vftable[0x38 / 4])(this);
}
