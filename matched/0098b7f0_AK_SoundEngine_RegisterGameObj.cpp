// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098b7f0
// STATUS: MATCH
struct QueueMsg {
    short pad0;
    short type;
    unsigned long id;
    unsigned long pad8;
    char rest[0x30];
};
struct Mgr {
    int Enqueue(QueueMsg* msg, unsigned int size);
};
extern Mgr* g_pMgr;
namespace AK { namespace SoundEngine {
int RegisterGameObj(unsigned long id) {
    if (id == 0)
        return 2;
    QueueMsg msg;
    msg.type = 5;
    msg.id = id;
    msg.pad8 = 0;
    return g_pMgr->Enqueue(&msg, 0xc);
}
} }
