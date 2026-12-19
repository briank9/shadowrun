// FLAGS: /O1 /Gy
extern void* g_heap;
void __stdcall Release(void* p, void* heap);
struct Obj;
void __stdcall Cleanup(Obj* p);

struct __declspec(novtable) Obj {
    static void operator delete(void* p) { Release(p, g_heap); }
    static void operator delete[](void* p) { Release(p, g_heap); }
    static void* operator new(unsigned int, void* p) { return p; }
    static void* operator new[](unsigned int n);
    static void operator delete(void*, void*) {}
    Obj() {}
    virtual ~Obj() { Cleanup(this); }
    int a[5];
};

// FUNCTION: 007fe760 ??_EObj@@UAEPAXI@Z
Obj* f() { return new (0) Obj; }
void g(Obj* p) { delete[] p; }
Obj* h(int n) { return new Obj[n]; }
