// STATUS: MATCH
// DOES: [Network] Opens the pipe for voice data: gets memory for two buffers at the first time and empties the queue.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Slot { char d[0x54]; Slot();
    static void* operator new[](unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x68)); }
    static void operator delete[](void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x68)); } };
struct VDP { Slot* slots; int m8; int mc; void* buf; int size; bool ready; int b; int a; virtual ~VDP(); virtual void Init(int a, int b); };
// FUNCTION: 0066aed0
void VDP::Init(int a_, int b_) {
    b = b_; a = a_; ready = true;
    if (buf == 0) {
        slots = new Slot[0x20]; size = 0xc80; IAlloc* al = g_alloc; buf = al->Alloc(size, Tag(0x69));
    }
    m8 = 0; mc = 0;
}
