// STATUS: MATCH
// DOES: [Network] Gives the memory of a list back to the memory object of the network library (memory category 0x13), when the list has room at all.
// NAME: Netlib_FreeCountedBuffer_0065eb00
// FUNCTION: 0065eb00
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
struct Notify {
    unsigned short pad0;
    unsigned short count;
    void* ptr;
    void Send();
};
void Notify::Send() {
    if (count > 0) {
        Mgr* m = g_mgr;
        m->Free(ptr, MsgId(0x13));
    }
}
