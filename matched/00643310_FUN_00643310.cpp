// STATUS: MATCH
// DOES: [Memory] Gives the memory of the object back to the memory object of the network library (memory category 0x49).
// FUN_00643310: g_allocator->Free(this, MemTag(0x49)) (same shape as 0063fd80). MemTag by value with a user copy ctor
// gives push ecx; mov edx,esp; mov [edx],imm. Allocator copied into a local first.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
struct Obj_00643310 { void Release(); };
// FUNCTION: 00643310
void Obj_00643310::Release() {
    Allocator* a = g_allocator;
    a->Free(this, MemTag(0x49));
}
