// STATUS: MATCH
// NAME: Anim::BlendBaseSlot::BlendBaseSlot
// DOES: [Animation] Creates the base part of a slot for a mixed animation.
// Ctor: calls a thiscall member with the argument (SetFieldOff4), stores the vtable, zeroes +8, returns this.
extern char vftable_BlendBaseSlot[];
namespace Anim {
struct BlendBaseSlot {
    void* vptr;
    char pad_4[4];
    void* obj_08;
    void SetFieldOff4(int x);
    BlendBaseSlot* ctor_dtor(int x);
};
}
// FUNCTION: 004a8c60
Anim::BlendBaseSlot* Anim::BlendBaseSlot::ctor_dtor(int x) {
    SetFieldOff4(x);
    vptr = vftable_BlendBaseSlot;
    obj_08 = 0;
    return this;
}
