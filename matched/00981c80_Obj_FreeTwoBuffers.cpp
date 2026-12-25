// STATUS: MATCH
// DOES: [Network] Frees the three objects that hold what is known about the place of a character for one player.
// Obj_FreeTwoBuffers: deletes three owned objects (+0, +4, +8); each object's dtor frees two buffer members
// (destroyed in reverse order), then the object itself goes back to the heap.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Buf {
    void* p;
    int pad;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct A {
    char pad_0[0x80];
    Buf b0;     // +0x80
    Buf b1;     // +0x88
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct B {
    char pad_0[0x50];
    Buf b0;     // +0x50
    Buf b1;     // +0x58
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Obj {
    A* a;
    B* b;
    B* c;
    void FreeTwoBuffers();
};

// FUNCTION: 00981c80
void Obj::FreeTwoBuffers() {
    delete a;
    delete b;
    delete c;
}
