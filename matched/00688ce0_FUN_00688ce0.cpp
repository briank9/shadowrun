// FUNCTION: 00688ce0
// FLAGS: /O2 /Gy /GS

struct LocalPacket {
    char buf[0xb8];
    LocalPacket(void* mgr, int a1, int a2, bool b);
};

struct TargetMgr {
    void Submit(LocalPacket* pkt);
};

struct SubCa8 {
    unsigned char pad[0xb08];
    TargetMgr* m_pB08;
};

struct Owner {
    unsigned char pad[0xca8];
    SubCa8* m_pCa8;

    bool CheckPair(int a1, int a2);
    void SendUpdate(int a1, int a2);
};

void Owner::SendUpdate(int a1, int a2) {
    TargetMgr* mgr = m_pCa8->m_pB08;
    LocalPacket pkt(mgr, a1, a2, !CheckPair(a1, a2));
    mgr->Submit(&pkt);
}
