// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Sets the place of a listener; the order goes into the queue of the sound thread.
// FUNCTION: 0x0098b380
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct AkListenerPosition {
    float data[12];
};

struct Msg {
    unsigned short f0;
    unsigned short type;
    unsigned long listenerIdx;
    AkListenerPosition pos;
    int pad;
};

struct Mgr {
    long Send(void* pMsg, unsigned int size);
};

extern Mgr* g_pMgr;

namespace AK { namespace SoundEngine {
    long SetListenerPosition(const AkListenerPosition& in_rPosition, unsigned long in_uIndex) {
        Msg msg;
        msg.type = 9;
        msg.listenerIdx = in_uIndex;
        msg.pos = in_rPosition;
        return g_pMgr->Send(&msg, 0x38);
    }
}}
