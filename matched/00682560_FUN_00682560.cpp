// STATUS: MATCH
// DOES: [Network] Gives the memory of a message of class PCNetwork::VoteResultMessage back to the memory object of the network library (memory category 0x7d).
// NAME: PCNetwork::VoteResultMessage::Release
// FUNCTION: 00682560
struct MsgId {
    int id;
    __forceinline MsgId(int v) : id(v) {}
    __forceinline MsgId(const MsgId& o) : id(o.id) {}
};
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Free(void* p, MsgId id);
};
extern Mgr* g_mgr;
struct Msg { void vf03(); };
void Msg::vf03() {
    Mgr* m = g_mgr;
    m->Free(this, MsgId(0x7d));
}
