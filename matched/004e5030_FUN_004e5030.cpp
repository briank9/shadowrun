// STATUS: MATCH
// DOES: [Audio] Sets a switch of the sound engine for the game object at offset 0x10.
int __cdecl SetSwitch(const wchar_t* group, const wchar_t* state, unsigned int id);

struct SwitchHolder {
    char pad_0[0x10];
    unsigned int m_id;
    int SetSwitchFrom(const wchar_t* group, const wchar_t* state);
};

// FUNCTION: 004e5030
int SwitchHolder::SetSwitchFrom(const wchar_t* group, const wchar_t* state) {
    return SetSwitch(group, state, m_id);
}
