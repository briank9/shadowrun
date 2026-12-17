// STATUS: 81.2% original loads out into eax and builds the bool in cl; ours builds it in al and loads out into ecx
struct Flag30 {
    char pad_0[0x30];
    int n30;
    void __thiscall Get(bool* out);
};

// FUNCTION: 0061c7c0
void Flag30::Get(bool* out) { *out = n30 != 0; }
