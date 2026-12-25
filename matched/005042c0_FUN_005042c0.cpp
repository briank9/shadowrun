// STATUS: MATCH
// DOES: [Core] Sets the floats at 12 places from offset 0 to 0x2c of the object to zero.
// Thiscall: zero twelve consecutive floats (+0..+0x2c), one movss per float.
struct Zero12_5042c0 {
    float f[12];
    void Clear();
};
// FUNCTION: 005042c0 ?Clear@Zero12_5042c0@@QAEXXZ
void Zero12_5042c0::Clear()
{
    f[0] = 0.0f; f[1] = 0.0f; f[2] = 0.0f; f[3] = 0.0f;
    f[4] = 0.0f; f[5] = 0.0f; f[6] = 0.0f; f[7] = 0.0f;
    f[8] = 0.0f; f[9] = 0.0f; f[10] = 0.0f; f[11] = 0.0f;
}
