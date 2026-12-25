// STATUS: MATCH
// DOES: [Objects] Calls virtual function 73 with null; virtual function 74 of Adept::Entity.
namespace Adept {
struct Entity {
    void** vftable;
    void vf4A();
};
}

// FUNCTION: 0052be30
void Adept::Entity::vf4A() {
    typedef void (__thiscall *Fn)(void*, int);
    ((Fn)this->vftable[0x124 / 4])(this, 0);
}
