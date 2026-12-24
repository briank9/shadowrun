// STATUS: MATCH (volatile param a: any volatile access in the function turns off stack packing, so each bad_alloc temp gets its own slot)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates the drawing layer and starts Direct3D 9 when asked to.
// NAME: DirectX::Rasterizer::Rasterizer
// DirectX::Rasterizer ctor: two `new` tree holders (head node via _Buynode) + D3D create/AddRef.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct NodeA { NodeA* left; NodeA* parent; NodeA* right; char pad[0x25 - 0xc]; char isnil; char pad2[2]; };
struct NodeB { NodeB* left; NodeB* parent; NodeB* right; char pad[0x15 - 0xc]; char isnil; char pad2[2]; };

struct TreeA {
    int alloc;
    NodeA* head;
    int size;
    int a;
    int b;
    NodeA* Buynode();
    static void* operator new(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*, int);
    TreeA() throw() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        a = 0;
        b = 0;
    }
};
struct TreeB {
    int alloc;
    NodeB* head;
    int size;
    int a;
    int b;
    NodeB* Buynode();
    static void* operator new(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*, int);
    TreeB() throw() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        a = 0;
        b = 0;
    }
};

struct IDirect3D9 { virtual long __stdcall QI(); virtual unsigned long __stdcall AddRef(); };
extern "C" IDirect3D9* __stdcall Direct3DCreate9(unsigned int);
extern IDirect3D9* g_d3d;

struct Rasterizer {
    int f4;
    int f8;
    char fc;
    int f10;
    TreeA* f14;
    TreeB* f18;
    int f1c;
    int f20;
    Rasterizer(int a, bool create);
    virtual ~Rasterizer();
};

// FUNCTION: 00534900
Rasterizer::Rasterizer(volatile int a, bool create)
{
    if (create) {
        if (g_d3d == 0)
            g_d3d = Direct3DCreate9(0x20);
        else
            g_d3d->AddRef();
    }
    f4 = 0;
    f10 = a;
    f14 = new TreeA;
    f18 = new TreeB;
    f20 = 0;
    fc = 0;
    f1c = 0;
}
