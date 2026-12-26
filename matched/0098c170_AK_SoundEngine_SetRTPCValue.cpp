// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders a new value for a game parameter (order type 2) that is given by its name; an unknown name is reported to the monitor.

struct IdLookup {
    unsigned int GetID(const unsigned short* name);
};

struct BankMgr {
    char pad[0x2fc];
    IdLookup* m_pLookup;
};
extern BankMgr* g_bankMgr;

struct Msg60 {
    unsigned short f00;
    unsigned short type;
    unsigned int id;
    float val;
    unsigned int objId;
    char pad[0x2c];
};

struct AudioThread {
    int PostMsg(Msg60* msg, unsigned int size);
};
extern AudioThread* g_audioThread;

void __cdecl Log1(int code);
void __cdecl Log2(const unsigned short* fmt, const unsigned short* name);
extern const unsigned short g_fmt[];

// FUNCTION: 0098c170
int __cdecl SetRTPCValue(const unsigned short* name, float val, unsigned int objId) {
    unsigned int id = (unsigned int)-1;
    if (g_bankMgr && g_bankMgr->m_pLookup) {
        id = g_bankMgr->m_pLookup->GetID(name);
    }
    if (id == (unsigned int)-1) {
        Log1(0x44c);
        Log2(g_fmt, name);
        return 0xf;
    }
    Msg60 msg;
    msg.type = 2;
    msg.id = id;
    msg.val = val;
    msg.objId = objId;
    return g_audioThread->PostMsg(&msg, 0x10);
}
