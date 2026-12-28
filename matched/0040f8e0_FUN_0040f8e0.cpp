// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Returns whether both marks at offsets 0x6cc and 0x6d6 are off; the menus and the party connection ask this before they go on.
// NAME: MenuCommands_IsJoinIdle_0040f8e0
struct Flags {
    char pad_0[0x6cc];
    bool f6cc;
    char pad_6cd[0x6d6 - 0x6cd];
    bool f6d6;
    bool Check();
};
// FUNCTION: 0040f8e0
bool Flags::Check() {
    return !((bool)(f6cc || f6d6 ? 1 : 0));
}
