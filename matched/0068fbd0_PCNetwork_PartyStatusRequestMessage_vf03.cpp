// STATUS: MATCH
// Allocator-free wrapper: g_allocator->Free(this, MemTag(0x71)); MemTag passed by value with a user copy ctor
// gives push ecx; mov edx,esp; mov [edx],imm. Allocator copied into a local first (loaded before the push).
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
namespace PCNetwork {
struct PartyStatusRequestMessage { void vf03(); };
}
// FUNCTION: 0068fbd0
void PCNetwork::PartyStatusRequestMessage::vf03() {
    Allocator* a = g_allocator;
    a->Free(this, MemTag(0x71));
}
