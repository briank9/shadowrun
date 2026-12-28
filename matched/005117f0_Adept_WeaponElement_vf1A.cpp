// STATUS: MATCH
// FUNCTION: 0x005117f0
// 005117f0  Adept::WeaponElement::vf1A
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Animation] Gives an object of the graphics library a new place and turn: copies the matrix of eleven used values to offset 0x40.
// NAME: Elemental::Element::SetTransform

struct WeaponElement {
    char pad_00[0x40];
    float m_40;
    float m_44;
    float m_48;
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;

    void vf1A(const float* p);
};

void WeaponElement::vf1A(const float* p)
{
    m_50 = p[4];
    m_54 = p[5];
    m_58 = p[6];
    m_5c = p[7];
    m_60 = p[8];
    m_64 = p[9];
    m_68 = p[10];
    m_40 = p[0];
    m_44 = p[1];
    m_48 = p[2];
    m_4c = p[3];
}
