// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets the source back to its start and its first number of repetitions, unless told to keep the place.
// NAME: Wwise::SourcePCM_Restart_009d5890
struct Sub { char pad[0xcc]; unsigned short f_cc; };
struct S {
    char pad0[0xc];
    Sub* sub;
    char pad1[0x10];
    unsigned short f_20;
    unsigned short pad_22;
    int f_24;
    char pad2[0xc];
    int f_34;
    void Wwise_FUN_009d5890(int flag);
};
// FUNCTION: 009d5890
void S::Wwise_FUN_009d5890(int flag) { if (!flag) { f_24 = f_34; f_20 = sub->f_cc; } }
