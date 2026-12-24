// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Attaches this object to the entry with the given id.
// FILLER: _ReadWriteBarrier() is a no-code knob: it makes cl read end again after the search.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Target { void Attach(void* owner); };
struct Entry { int id; Target tgt; char pad[0x10]; };
struct Obj { char pad[0x14]; Entry* begin; Entry* end; void Fn(int id); Entry* Find(int id) { Entry* p = begin; for (; p != end; ++p) if (p->id == id) break; return p; } };
// FUNCTION: 009c0fd0
void Obj::Fn(int id) {
    Entry* p = Find(id); _ReadWriteBarrier(); if (p != end) p->tgt.Attach(this); // FILLER: see the header
}
