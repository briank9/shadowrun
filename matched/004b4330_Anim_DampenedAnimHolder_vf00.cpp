// STATUS: MATCH
// NAME: Anim::DampenedAnimHolder::DeletingDestructor
// DOES: [Animation] Destructor of the player of a dampened animation: frees its buffer, runs the base class and frees the object if asked.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
struct Base { int pad[0x21]; virtual ~Base(); };
inline void Fr(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct Buf { void* p; ~Buf() { void* q = p; if (q) Fr(q); } };
struct D : Base {
    Buf b;
    virtual ~D() throw() {}
    static void operator delete(void* q) { Fr(q); }
};
D g_d;
// FUNCTION: 004b4330 ??_GD@@UAEPAXI@Z
void Use(D* d) { delete d; }

