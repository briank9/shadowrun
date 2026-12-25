// STATUS: MATCH
// DOES: [Network] Asks the host for a vote about a player, or takes the own vote back if there was one.
// FLAGS: /O2 /Gy /GS
struct TargetMgr;
struct LocalPacket { char buf[0xb8]; LocalPacket(TargetMgr* mgr, void* a1, void* a2, bool b); };
struct TargetMgr { void Submit(LocalPacket* pkt); };
struct SubCa8 { unsigned char pad[0xb08]; TargetMgr* m_pB08; };
struct Owner {
    unsigned char pad[0xca8]; SubCa8* m_pCa8;
    bool CheckPair(void* a1, void* a2);
    void SendUpdate(void* a1, void* a2);
};
// FUNCTION: 00688ce0
void Owner::SendUpdate(void* a1, void* a2)
{
    TargetMgr* mgr = m_pCa8->m_pB08;
    void* x = a1;
    void* y = a2;
    LocalPacket pkt(mgr, x, y, !CheckPair(x, y));
    mgr->Submit(&pkt);
}
