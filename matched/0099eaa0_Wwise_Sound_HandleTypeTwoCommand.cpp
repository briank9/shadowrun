// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099eaa0
// STATUS: MATCH

struct Mgr {
    unsigned char pad[0x78];
    int f78;
};

extern Mgr* g_mgr;

struct Cmd {
    int pad0;
    int type;
    void Exec(int v);
};

int __stdcall Wwise_Sound_HandleTypeTwoCommand(Cmd* cmd) {
    int res = 0x27;
    if (cmd->type == 2) {
        res = 1;
        cmd->Exec(g_mgr->f78);
    }
    return res;
}
