// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores whether the effect is already worked into the sound file; if so, an effect that is there is removed and the monitor told.
// NAME: Wwise::Node_SetEffectRendered
extern const char g_str1[];
extern const char g_str2[];
void __cdecl AkLog(const char* a, const char* b);

struct Obj {
    char pad_0[0x4c];
    int m_f4c;
    char pad_50[0xc];
    unsigned char m_bits0 : 6;
    unsigned char m_bEditable : 1;
    unsigned char m_bits7 : 1;
    void OnEditableChanged(int a);
    int Bank_SetEditable(int a, bool b);
};

// FUNCTION: 009b9af0
int Obj::Bank_SetEditable(int a, bool b) {
    m_bEditable = b;
    if (b && m_f4c) {
        AkLog(g_str1, g_str2);
        OnEditableChanged(a);
    }
    return 1;
}
