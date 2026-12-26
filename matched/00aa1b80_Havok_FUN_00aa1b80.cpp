// STATUS: MATCH (automatch: twin of 0079cea0)
// DOES: [Reflection] Stores the low byte of the argument at +0x0c of the object.
// NAME: Havok_Obj_StoreValues_00aa1b80
namespace sr {
struct HUDElement {
    char pad_0[0xc];
    bool flag_0c;
    void __thiscall vf0E(bool v);
};
}

// FUNCTION: 00aa1b80
void __thiscall sr::HUDElement::vf0E(bool v)
{
    this->flag_0c = v;
}
