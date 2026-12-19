// STATUS: 41.2% test ah, 5; jp vs test ah, 1; jne
// FLAGS: /O2 /Gy
struct hkStiffSpringConstraintData {
    char pad[0x44];
    float m_f44;
    void vf02(bool* out);
};
// FUNCTION: 00ab0aa0
void hkStiffSpringConstraintData::vf02(bool* out)
{
    bool r = (m_f44 <= 0.0f);
    *out = r;
}
