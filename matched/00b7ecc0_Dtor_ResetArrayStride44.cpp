// STATUS: MATCH
// FLAGS: /O1 /Gy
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
    int data[16];
};

// FUNCTION: 00b7ecc0 ??_EObj@@UAEPAXI@Z
Obj* Construct(void* p) { return new (p) Obj; }
void DestroyArray(Obj* p) { delete[] p; }
Obj* ConstructArray(int n) { return new Obj[n]; }
