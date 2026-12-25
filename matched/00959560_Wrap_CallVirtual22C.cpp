// STATUS: MATCH
// DOES: [Core] Calls virtual function 139 of the object that the first value points to.
namespace wrap {
struct Owned {
    void __thiscall Call22C();
};
}

// FUNCTION: 00959560
void __thiscall wrap::Owned::Call22C()
{
    typedef void (__thiscall *VF)(void*); void** vt = *(void***)this; VF f = (VF)(vt[0x8b]); f = f ? f : f; f(this);
}
