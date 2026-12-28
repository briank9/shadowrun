// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the sound monitor what happened to a playing instance; for a sound with others behind it, start and end codes are changed or left out.
// NAME: Wwise::PBI_NotifyMonitor

struct Block16 {
    unsigned long a, b, c, d;
};

struct Block36 {
    unsigned long d[9];
};

struct SubNode {
    char pad[0xc];
    unsigned long m_id;
};

struct OwnerNode {
    char pad[0xd0];
    unsigned long m_id;
};

void __cdecl Event_AllocQueueAndSignal(unsigned long a, unsigned long b, Block16 blk16, int evtType, Block36 blk36, unsigned long subId, unsigned long zero);

struct SoundObj {
    char pad0[0x38];
    Block16 m_blk16;
    unsigned long m_48;
    char pad4c[0x14];
    SubNode* m_pSub;
    char pad64[0x1c];
    OwnerNode* m_pOwner;
    Block36 m_blk36;
    char pada8[0x5];
    unsigned char m_flags;

    void SendEventParams(int evtType);
};

// FUNCTION: 009bb8e0
void SoundObj::SendEventParams(int evtType) {
    unsigned long subId = 0;
    if (m_pSub) {
        subId = m_pSub->m_id;
    }
    if (!(m_flags & 4)) {
        if (evtType == 1 || evtType == 6) {
            evtType = 8;
        } else if (evtType == 2 || evtType == 7) {
            return;
        }
    }
    Event_AllocQueueAndSignal(m_48, m_pOwner->m_id, m_blk16, evtType, m_blk36, subId, 0);
}
