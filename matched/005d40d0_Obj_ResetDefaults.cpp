// STATUS: MATCH
// NAME: gaia::AIMap::PathFinder::BeginRequest
// DOES: [AI] Takes over the waiting request of a path finder as the present one (offset 0xb4) and marks it as started.
struct StateSub {
    void CopyFrom(void* owner);
};

struct Obj {
    char pad_0[0xb0];
    int f_b0;
    char pad_b4[0x164 - 0xb4];
    int f_164;
    char pad_168[0xa70 - 0x168];
    int f_a70;
    void ResetDefaults();
};

// FUNCTION: 005d40d0
void Obj::ResetDefaults() {
    ((StateSub*)((char*)this + 0xb4))->CopyFrom(this);
    f_164 = 1;
    f_b0 = 1;
    f_a70 = 0;
}
