// STATUS: MATCH (automatch: twin of 0079cea0)
namespace sr {
struct HUDElement {
    char pad_0[0xc];
    bool flag_0c;
    void __thiscall vf0E(bool v);
};
}

// FUNCTION: 00a50c90
void __thiscall sr::HUDElement::vf0E(bool v)
{
    this->flag_0c = v;
}
