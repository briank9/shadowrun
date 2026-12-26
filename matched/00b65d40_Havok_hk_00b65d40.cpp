// STATUS: MATCH
// DOES: [Physics] Stores the low byte of the argument at +0x10 of the object.
// NAME: Havok_Obj_StoreValues_00b65d40
namespace sr {
struct HUDWindow {
    char pad_0[0x10];
    unsigned char field_14;
    void __thiscall vf0E(unsigned char v);
};
}

// FUNCTION: 00b65d40
void __thiscall sr::HUDWindow::vf0E(unsigned char v)
{
    this->field_14 = v;
}
