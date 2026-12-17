// STATUS: MATCH (returns the out pointer)
struct Flag30 {
    char pad_0[0x30];
    int n30;
    bool* __thiscall Get(bool* out);
};

// FUNCTION: 0061c7c0
bool* Flag30::Get(bool* out) { *out = n30 != 0; return out; }
