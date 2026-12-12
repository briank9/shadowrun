// STATUS: 51.0% same family as 0089b630: original keeps the dead flag reset `mov [esp+0x10],edi` after the WString temp, and gives each of the 3 bad_alloc throw temps its own slot (frame 0x30; ours shares ClassData+Registry -> 0x24)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_treeHeap;
extern void* g_classHeap;
inline void* GameAlloc(unsigned int size, void* heap) {
    void* p = Mem_AllocWithTlsHeap(size, heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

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
extern int g_01279d60;
extern char g_01103990[];
void Factory_0082af10();

struct ClassData {
    virtual void v0();
    int pad_4[15];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, void (*f)(), int a6, int a7);
    static void* operator new(unsigned int size) {
        return GameAlloc(size, g_classHeap);
    }
    static void operator delete(void* p);
};
extern ClassData* g_01959644;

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
        return GameAlloc(size, g_treeHeap);
    }
    static void operator delete(void* p, int);
};
extern Registry* g_01959648;

struct LNode;
struct List {
    int alloc;
    LNode* head;
    unsigned size;
    LNode* Buynode();
    List() { head = Buynode(); size = 0; }
};
struct Pool {
    List l;
    int last;
    Pool() : last(-1) {}
    static void* operator new(unsigned int size) {
        return GameAlloc(size, g_treeHeap);
    }
    static void operator delete(void* p, int);
};
extern Pool* g_0195964c;

// FUNCTION: 0082c230
void Init_sr_Action_Sound_ClassData()
{
    g_01959644 = new ClassData(WString(L"sr::Action_Sound"), g_01279d60, 0x11, 0x171, 3, (int)g_01103990, Factory_0082af10, 0, 0);
    g_01959648 = new Registry;
    g_0195964c = new Pool;
}
