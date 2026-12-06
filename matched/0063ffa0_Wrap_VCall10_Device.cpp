// STATUS: MATCH
// Wrap_VCall10_Device: g_allocator->Free(this, MemTag(0x23)) (class unknown; same shape as 0063fd80). MemTag by value with a
// user copy ctor gives push ecx; mov edx,esp; mov [edx],imm. Allocator copied into a local first.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
struct Obj_0063ffa0 { void Wrap_VCall10_Device(); };
// FUNCTION: 0063ffa0
void Obj_0063ffa0::Wrap_VCall10_Device() {
    Allocator* a = g_allocator;
    a->Free(this, MemTag(0x23));
}
