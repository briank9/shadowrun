// STATUS: MATCH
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
