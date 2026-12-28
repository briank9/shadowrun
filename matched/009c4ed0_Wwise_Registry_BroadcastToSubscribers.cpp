// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds a sound object by its id and hands it to the playing instances of this sound (virtual function at 0x10), for one playing id or for all; returns 2 when it does not exist.
// NAME: Wwise::SoundBase_TransferToNode
namespace Wwise {

struct Sender {
    virtual void Vf0() = 0;
    virtual void Vf4() = 0;
    virtual void Vf8() = 0;
};

struct MgrInner {
    Sender* CreateSender(int arg);
};

struct Mgr {
    int pad0;
    MgrInner m_inner;
};

extern Mgr* g_pMgr;

struct SubNode {
    virtual void Vf0() = 0;
    virtual void Vf4() = 0;
    virtual void Vf8() = 0;
    virtual void VfC() = 0;
    virtual void Vf10(Sender* s) = 0;

    int pad4;
    int pad8;
    int padc;
    SubNode* m_pNext;
    char pad14[0x6c];
    unsigned int m_id;
};

struct Registry {
    char pad0[0xa0];
    SubNode* m_pHead;

    int Registry_BroadcastToSubscribers(unsigned int id, int arg);
};

// FUNCTION: 009c4ed0
int Registry::Registry_BroadcastToSubscribers(unsigned int id, int arg) {
    Sender* sender = 0;
    for (SubNode* p = m_pHead; p; p = p->m_pNext) {
        if (!id || p->m_id == id) {
            if (!sender) {
                sender = g_pMgr->m_inner.CreateSender(arg);
                if (!sender)
                    return 2;
            }
            p->Vf10(sender);
        }
    }
    if (sender)
        sender->Vf8();
    return 1;
}

} // namespace Wwise
