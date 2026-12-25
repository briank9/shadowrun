// STATUS: MATCH
// NAME: PCNetwork::PartyMemberJoinAcknowledgeMessage::Release
// DOES: [Network] Gives the memory of the object back to the memory object of the network library (memory category 0x79); virtual function 3 (Release) of PCNetwork::PartyMemberJoinAcknowledgeMessage.
// PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03: g_allocator->Free(this, MemTag(0x79)) (same shape as 0063fd80). MemTag by value with a user copy ctor
// gives push ecx; mov edx,esp; mov [edx],imm. Allocator copied into a local first.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
struct Obj_00690400 { void Release(); };
// FUNCTION: 00690400
void Obj_00690400::Release() {
    Allocator* a = g_allocator;
    a->Free(this, MemTag(0x79));
}
