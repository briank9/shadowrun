// STATUS: MATCH
// NAME: WSoundManager_SetSwitch
// DOES: [Audio] Sets a switch of an object in the sound engine, when sound is switched on.
int __cdecl SetSwitch_4da280(const wchar_t* a, const wchar_t* b, unsigned int c);
struct SE_4da280 {
    char pad_0[0xd];
    unsigned char f0d;
    void SetSwitchIf(const wchar_t* a, const wchar_t* b, unsigned int c);
};

// FUNCTION: 004da280
void SE_4da280::SetSwitchIf(const wchar_t* a, const wchar_t* b, unsigned int c) {
    if (f0d != 0) SetSwitch_4da280(a, b, c);
}
