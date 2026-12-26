// STATUS: MATCH
// DOES: [Audio] Switches one of the 2 by 2 environment curves on or off (offset 0x31).
// NAME: Wwise::Environment_SetCurveOn_00995e50
struct Tn {
    void Fn(int n, char* base, unsigned char v);
};

// FUNCTION: 00995e50
void Tn::Fn(int n, char* base, unsigned char v) {
    char* p = base + 2 * n;
    p[(int)this + 0x31] = v;
}
