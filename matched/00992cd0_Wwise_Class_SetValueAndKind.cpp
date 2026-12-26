// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the speed and the priority (0 to 100) for loading banks; returns 0x1f for values that are not allowed.
// NAME: Wwise::BankReader_SetIOSettings
struct Obj {
    char pad[0x20];
    float val;
    char kind;
    int Set(float v, char k);
};
// FUNCTION: 00992cd0
int Obj::Set(float v, char k) {
    if (v < 0.0f || k < 0 || k > 100) {
        return 0x1f;
    }
    val = v;
    kind = k;
    return 1;
}
