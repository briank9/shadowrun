// STATUS: MATCH (automatch: twin of 00b65d40)
// DOES: [Audio] Stores the low byte of the argument at +0x10 of the object.
// NAME: Wwise_Obj_StoreValues_009cc690
namespace sr {
struct HUDWindow {
    char pad_0[0x10];
    unsigned char field_14;
    void __thiscall vf0E(unsigned char v);
};
}

// FUNCTION: 009cc690
void __thiscall sr::HUDWindow::vf0E(unsigned char v)
{
    this->field_14 = v;
}
