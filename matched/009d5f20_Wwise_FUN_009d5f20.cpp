// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d5f20
// STATUS: MATCH
// DOES: [Audio] Puts the source back to the beginning of the sound, if the parameter is zero.
// NAME: Wwise::SourceMemADPCM_Rewind

struct Sub {
    unsigned char pad[0xcc];
    unsigned short val;
};

struct Obj {
    unsigned char pad0[0xc];
    Sub* sub;
    unsigned char pad1[0x10];
    unsigned short f20;
    unsigned short pad2;
    int f24;
    unsigned char pad3[0xc];
    int f34;
    void Update(int arg) {
        if (!arg) {
            f24 = f34;
            f20 = sub->val;
        }
    }
};

void (Obj::*g_keep)(int) = &Obj::Update;
