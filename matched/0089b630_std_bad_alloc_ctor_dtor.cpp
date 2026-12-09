// STATUS: 59.9% only the dead flag reset `mov [esp+0x10],edi` after the WString temp dtor is missing (4 bytes; shifts the rest)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_treeHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};
extern int g_01279d64;
extern char g_01959db4[];
void Factory_0089acd0();

struct ClassData {
    virtual void v0();
    int pad_4[15];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, void (*f)(), int a6, int a7);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ClassData* g_01959db0;

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    int val[2];
    char color;
    char isnil;
};

struct Tree {
    int alloc;
    Node* head;
    unsigned size;
    Node* Buynode();
    Tree() { head = Buynode(); head->isnil = 1; head->parent = head; head->left = head; head->right = head; size = 0; }
};

struct Registry {
    Tree t;
    int a, b;
    Registry() : a(0), b(0) {}
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_treeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};
extern Registry* g_01959dac;

// FUNCTION: 0089b630
void Init_sr_Condition_Effect_ClassData()
{
    g_01959db0 = new ClassData(WString(L"sr::Condition_Effect"), g_01279d64, 0x11, 0x151, 1, (int)g_01959db4, Factory_0089acd0, 0, 0);
    g_01959dac = new Registry;
}
