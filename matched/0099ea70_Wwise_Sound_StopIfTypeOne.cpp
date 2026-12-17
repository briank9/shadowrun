// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099ea70
// STATUS: MATCH

struct Mgr {
    unsigned char pad[0x78];
    int f78;
};

extern Mgr* g_mgr;

struct Cmd {
    int pad0;
    int type;
    void Stop(int v);
};

int __stdcall Wwise_Sound_StopIfTypeOne(Cmd* cmd) {
    int res = 0x26;
    if (cmd->type == 1) {
        res = 1;
        cmd->Stop(g_mgr->f78);
    }
    return res;
}
