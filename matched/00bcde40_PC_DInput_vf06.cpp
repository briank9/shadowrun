// STATUS: MATCH
// DOES: [Core] Returns an input value of an input device, cut to a range and scaled to 0 to 1.
// NAME: PC_DInput_GetNormalizedValue
// FUNCTION: 00bcde40 ?vf06@DInput@PC@@QAEXHHMM@Z
namespace PC {
struct NormObj {
    void Normalize(int p2, float a, float b);
};
struct DInput {
    char pad_0[0x2c];
    NormObj** table_2c;
    void vf06(int idx, int p2, float a, float b);
};
}

void PC::DInput::vf06(int idx, int p2, float a, float b)
{
    NormObj* o = table_2c[idx];
    o->Normalize(p2, a, b);
}
