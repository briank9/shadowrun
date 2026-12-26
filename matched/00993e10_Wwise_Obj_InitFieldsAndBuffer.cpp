// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00993e10
// STATUS: MATCH
// DOES: [Audio] Sets up the manager of the sound environments with an empty list for at least 16 entries.
// NAME: Wwise::EnvironmentMgr_Init

extern int g_poolId;

struct Sub {
    int pad[11];
    void Init(int a, int b, int c);
};

#pragma pack(push, 1)
struct Obj {
    int pad0;
    Sub sub;
    unsigned char b30;
    int i31;
    void Init() {
        b30 = 0;
        i31 = 0;
        sub.Init(0x10, -1, g_poolId);
    }
};
#pragma pack(pop)

void (Obj::*g_keep)() = &Obj::Init;
