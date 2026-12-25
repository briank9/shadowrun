// STATUS: MATCH
// DOES: [HUD] Writes the given value to the byte at offset 0x14 of the object; virtual function 14 of sr::HUDWindow.
namespace sr {
struct HUDWindow {
    char pad_0[0x14];
    unsigned char field_14;
    void __thiscall vf0E(unsigned char v);
};
}

// FUNCTION: 0078af60
void __thiscall sr::HUDWindow::vf0E(unsigned char v)
{
    this->field_14 = v;
}
