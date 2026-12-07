// STATUS: MATCH
namespace sr {
struct HUDWindow {
    char pad_0[0x21];
    unsigned char field_14;
    void __thiscall vf0E(unsigned char v);
};
}

// FUNCTION: 009bf3c0
void __thiscall sr::HUDWindow::vf0E(unsigned char v)
{
    this->field_14 = v;
}
