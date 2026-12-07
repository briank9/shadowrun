// STATUS: MATCH
namespace sr {
struct HUDWindow {
    char pad_0[8];
    unsigned char field_14;
    void __thiscall vf0E(unsigned char v);
};
}

// FUNCTION: 009d52b0
void __thiscall sr::HUDWindow::vf0E(unsigned char v)
{
    this->field_14 = v;
}
