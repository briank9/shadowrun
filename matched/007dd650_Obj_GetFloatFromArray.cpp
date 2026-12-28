// STATUS: MATCH
// FUNCTION: 007dd650
// FLAGS: /O2 /Gy /EHsc
// DOES: [Weapons] Returns one number of a list; there are two lists (offsets 0xf4 and 0x134), chosen by a switch.
// NAME: Weapon_GetMoveSpeed_007dd650
struct Obj {
    unsigned char pad0[0xf4];
    float* arrF4;
    unsigned char pad1[0x3c];
    float* arr134;
    float GetFloat(int idx, bool useSecond);
};
float Obj::GetFloat(int idx, bool useSecond) {
    if (useSecond) {
        return arr134[idx];
    }
    return arrF4[idx];
}
