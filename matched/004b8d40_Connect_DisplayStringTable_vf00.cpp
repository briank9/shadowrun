// STATUS: MATCH
// DOES: [Data] Destroys a table of display texts with its index and its characters.
// FLAGS: /O2 /Gy /EHs-c-
// NAME: Connect::DisplayStringTable::vf00
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Arr { void* m_ptr; ~Arr() { Mem_FreeOrRelease(m_ptr, g_heap); m_ptr = 0; } };
struct Opt { void* p; ~Opt() { if (p) Mem_FreeOrRelease(p, g_heap); } };
struct Base { virtual ~Base(); int f4, f8; };
struct Derived : Base { Opt fc; int f10; void* f14; void Fr() { Mem_FreeOrRelease(f14, g_heap); f14 = 0; } virtual ~Derived() { Fr(); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); } };
// FUNCTION: 004b8d40 ??_GDerived@@UAEPAXI@Z
void Trigger(Derived* p) { p->Derived::~Derived(); }
Derived* Make() { return new Derived; }
