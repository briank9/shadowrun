// STATUS: MATCH
// FUNCTION: 009c0f60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Connects a layer to its container, or takes it off with 0: detaches all sounds of the layer, then attaches them to the new one.
// NAME: Wwise::Layer_SetOwner
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Obj; struct Target { void Remove(Obj* o); }; struct Sub { int Attach(Obj* o); };
struct Ref { Target* t; __forceinline void Release(Obj* o) { if (t) { t->Remove(o); t = 0; } } };
struct Slot { int f0; Sub sub; Ref r; int fc, f10, f14; };
struct Obj { char pad_0[0x14]; Slot* b; Slot* e; int f1c; int active; void SetActive(int val); };
void Obj::SetActive(int val) {
    if (active) { Slot* s = b; if (s != e) { Ref* r = &s->r; do { r->Release(this); ++s; r = (Ref*)((char*)r + sizeof(Slot)); } while (s != e); } }
    active = val;
    if (val) { for (Slot* s = b; s != e; ++s) s->sub.Attach(this); }
}
