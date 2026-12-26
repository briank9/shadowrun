// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Deleting destructor for one object or an array of objects of 20 bytes: runs the destructor Thunk_VariantResetHandle (00428cf0) for each and frees the memory if asked to; used by Dtor_ReleaseMembersTeardown and 2 more functions.
void __stdcall Release(void* p);
struct Obj;
void __stdcall Cleanup(Obj* p);

struct __declspec(novtable) Obj {
    static void operator delete(void* p) { Release(p); }
    static void operator delete[](void* p) { Release(p); }
    static void* operator new(unsigned int, void* p) { return p; }
    static void* operator new[](unsigned int n);
    static void operator delete(void*, void*) {}
    Obj() {}
    virtual ~Obj() { Cleanup(this); }
    int data[4];
};

// FUNCTION: 00b76e47 ??_EObj@@UAEPAXI@Z
Obj* Construct(void* p) { return new (p) Obj; }
void DestroyArray(Obj* p) { delete[] p; }
Obj* ConstructArray(int n) { return new Obj[n]; }
