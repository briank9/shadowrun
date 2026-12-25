// STATUS: MATCH (MemTag with user copy ctor under default flags)
// NAME: PCNetwork::GameJoinReserveMessage::Release
// DOES: [Network] Gives the memory of the object back to the memory object of the network library (memory category 0x6e); virtual function 3 (Release) of PCNetwork::GameJoinReserveMessage.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
namespace PCNetwork {
struct GameJoinReserveMessage { void vf03(); };
}
// FUNCTION: 006842f0
void PCNetwork::GameJoinReserveMessage::vf03() {
    Allocator* a = g_allocator;
    a->Free(this, MemTag(0x6e));
}
