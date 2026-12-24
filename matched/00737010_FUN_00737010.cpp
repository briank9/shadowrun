// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Input] Sets the profile option that swaps two buttons in the control settings of a player.
// NAME: PlayerProfiles_SetSwapOption
void __stdcall F736b60_737010(struct Ent737010*);
struct Ent737010 {
    char pad_0[0x3a];
    unsigned char b3a;    // +0x3a
    char pad_3b[0xa1 - 0x3b];
    unsigned char ba1;    // +0xa1
};
struct Mgr737010 {
    Ent737010* slots[1];  // +0x00, indexed by *ip
    void Fn736d20_737010(int* ip);
    void Fn737010(int* ip, unsigned char v);
};

// FUNCTION: 00737010
void Mgr737010::Fn737010(int* ip, unsigned char v) {
    Ent737010* e = slots[*ip];
    if (e->b3a != v) {
        e->b3a = v;
        F736b60_737010(e);
        e->ba1 = 1;
        Fn736d20_737010(ip);
    }
}
