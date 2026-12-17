// STATUS: MATCH
struct Arr16 {
    char pad_0[0x18];
    char* data;
    void __thiscall Set(int i, int v);
};

// FUNCTION: 00a62ba0
void Arr16::Set(int i, int v) { *(int*)(data + i * 16 + 4) = v; }
