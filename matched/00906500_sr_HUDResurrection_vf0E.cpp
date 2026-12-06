// STATUS: MATCH
struct HUDElement {
    void vf0E(int v);
};

struct HUDResurrection : HUDElement {
    char pad_0[0x138];
    float field_138;        // +0x138
    void vf0E(int v);
};

// FUNCTION: 00906500
void HUDResurrection::vf0E(int v)
{
    HUDElement::vf0E(v);
    if ((char)v != 0) {
        field_138 = 0.0f;
    }
}
