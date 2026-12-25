// STATUS: MATCH
// DOES: [HUD] Writes the given value to the byte at offset 0xc of the object; virtual function 14 of sr::HUDElement and 12 more classes.
namespace sr {
struct HUDElement {
    char pad_0[0xc];
    bool flag_0c;
    void __thiscall vf0E(bool v);
};
}

// FUNCTION: 0079cea0
void __thiscall sr::HUDElement::vf0E(bool v)
{
    this->flag_0c = v;
}
