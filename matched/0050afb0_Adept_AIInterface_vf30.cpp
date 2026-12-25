// STATUS: MATCH
// DOES: [AI] Lets the object handle its waiting messages; virtual function 48 of Adept::AICoreObject.
namespace Adept {
struct AIInterface {
    void** vftable;
    void vf30();
};
}

// FUNCTION: 0050afb0
void Adept::AIInterface::vf30()
{
    typedef void (__thiscall *Fn)(void*);
    ((Fn)vftable[0x3c / 4])(this);
}
