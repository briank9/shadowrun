// STATUS: MATCH (hoisted res = 1 + unsigned char HandleCmd2 arg)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out an order (stop, pause or resume) that goes to all sound objects except some, for the playing instances of this sound.
// FUNCTION: 009ab490
// NAME: Wwise::Sound_ExecuteActionExcept

struct Cmd {
    int m_type;            // +0x00
    int m_pad04;           // +0x04
    int m_param;           // +0x08
    char m_data[9];        // +0x0c..+0x14
    unsigned char m_flag;  // +0x15
};

struct Owner;
extern "C" int __cdecl HandleCmd0(Owner* self, int param, void* data); // 0x0099b920
extern "C" int __cdecl HandleCmd1(Owner* self, int param, void* data); // 0x0099b940
extern "C" int __cdecl HandleCmd2(Owner* self, int param, void* data, unsigned char flag); // 0x0099b9a0

struct Owner {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5c();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6c();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7c();
    virtual void SetFlag(unsigned char flag); // +0x80

    char m_pad04[0x14];
    short m_active; // +0x18

    int FUN_009ab490(Cmd* cmd);
};

int Owner::FUN_009ab490(Cmd* cmd) {
    int res = 1;
    if (cmd->m_param == 0) {
        unsigned char b = 0;
        if (cmd->m_type == 1) {
            b = 1;
        }
        SetFlag(b);
    }
    if (m_active != 0) {
        switch (cmd->m_type) {
        case 0:
            res = HandleCmd0(this, cmd->m_param, cmd->m_data);
            break;
        case 1:
            res = HandleCmd1(this, cmd->m_param, cmd->m_data);
            break;
        case 2:
            res = HandleCmd2(this, cmd->m_param, cmd->m_data, cmd->m_flag);
            break;
        }
    }
    return res;
}
