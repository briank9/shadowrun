// STATUS: MATCH
// DOES: [Lights] Returns the marks at offset 0xe4 of a light record; for the entry at offset 0xa8 or the one after it, adds the number at offset 0xa4.
// NAME: LightRecord_GetFlagsFor
// FUNCTION: 007a5f50
struct Obj {
    unsigned char pad0[0xa4];
    int fa4;
    int fa8;
    unsigned char pad1[0x38];
    int fe4;
    int GetOffset(int idx);
};
int Obj::GetOffset(int idx) {
    if (fa8 == idx || fa8 + 1 == idx) {
        return fe4 + fa4;
    }
    return fe4;
}
