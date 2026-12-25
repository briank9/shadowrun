// STATUS: MATCH (gen_clusters: G17)
// DOES: [Menus] Sends the handle at the start of the object together with the object to a function of the menu system and returns its result.
// member forwarder `return Wrap(m_h, v)` into a static noinline helper compiled in the same file: cl gives the
// static callee its own convention (v in eax, h on the stack). The helper body is a stand-in with the same
// shape as the real callees (Wrap_* message builders): it only has to make cl pick that convention.
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec { int kind; int tag; int z8; int count; void* ptr; };
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) { r->ptr = p; Rec_Fill(p, 0, n); r->count = n; }
struct Data { int f0; };
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) { Rec_Init(self, 0x12); SetPtr(self, p, 0x4); p->f0 = a0; }
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap(int h, int v) { TaggedRec m; Data d; Helper(&m, &d, v); return Send(h, &m); }
struct X { int h; int F(int v); };

// FUNCTION: 0042c470
int X::F(int v) { return Wrap(h, v); }
