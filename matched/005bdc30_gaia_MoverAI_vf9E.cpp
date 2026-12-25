// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0% not tried yet)
// DOES: [AI] Returns the float at offset 0x58 of the object behind the global pointer 0x1279dc0; virtual function 158 of gaia::MoverAI.
struct MoverGlobal {
    char pad_0[0x58];
    float f58;
};
extern MoverGlobal* g_MoverGlobal;
struct MoverAI {
    float vf9E(int unused);
};
// FUNCTION: 0x005bdc30
float MoverAI::vf9E(int unused) {
    return g_MoverGlobal->f58;
}
