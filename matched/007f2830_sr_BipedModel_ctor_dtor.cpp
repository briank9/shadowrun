// STATUS: MATCH
// DOES: [Characters] Destroys the settings of a character: movement, health, essence, magic, tech and look.
// NAME: sr::Biped::Model::~Model
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_heap;                              // 0x11e86d8

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();                       // 0x1c
};

struct RcObj {
    char pad_0[0xc];
    long rc;                                      // 0xc
    void Destroy();                               // 0x46d8c0
    void Release() { long r = InterlockedDecrement(&rc); if (r == 0) Destroy(); }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct RcHandle {
    unsigned h;
    ~RcHandle() {
        RcObj* o = (RcObj*)ResolveMid(&g_HandleTable[h & 0xffff], h);
        if (o)
            o->Release();
    }
};

struct Ref {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release();                       // 0x10
};

struct TargetHandle {
    unsigned h;
    void Release() {
        Target* t = (Target*)ResolveMid(&g_HandleTable[h & 0xffff], h);
        if (t)
            t->Release();
    }
};
struct HandlePair { unsigned key, h; };
struct Element { unsigned data[2]; ~Element(); }; // 0x7eb9b0
struct Link { unsigned data; ~Link(); };          // 0x4eaa00
struct StrBuf { void* data; ~StrBuf(); };          // 0x40114f

template <class T>
struct Buffer {
    T* data;
    int count;
    ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

template <class T>
struct Array {
    T* data;
    int count;
    void Clear() {
        if (count) {
            delete[] data;
            data = 0;
            count = 0;
        }
    }
    ~Array() { delete[] data; }
};

template <class T>
struct Tree {
    struct Node { Node* left; Node* parent; Node* right; };
    struct iterator {
        Node* p;
        iterator(Node* n) : p(n) {}
    };
    int comp;
    Node* head;
    unsigned count;
    iterator erase(iterator first, iterator last);
    void Free(Node* p) { Mem_FreeOrRelease(p, g_heap); }
    ~Tree() {
        erase(iterator(head->left), iterator(head));
        Free(head);
        head = 0;
        count = 0;
    }
};

namespace sr {
struct ObjectModel {
    virtual ~ObjectModel();                       // 0x7f45c0
    char pad4[0x558 - 4];
};
struct BipedModel : ObjectModel {
    Ref* ref558;
    char pad55c[0x5c8 - 0x55c];
    TargetHandle target5c8;
    char pad5cc[8];
    Ref *ref5d4, *ref5d8;
    char pad5dc[8];
    Ref* ref5e4;
    char pad5e8[0x610 - 0x5e8];
    Tree<struct KeyA> tree610, tree61c;           // erase 0x7ecd70
    char pad628[0x650 - 0x628];
    Tree<KeyA> tree650;
    char pad65c[0x6a0 - 0x65c];
    Ref *ref6a0, *ref6a4;
    char pad6a8[0x754 - 0x6a8];
    Tree<struct KeyB> tree754;                    // erase 0x7effe0
    char pad760[8];
    TargetHandle target768;
    char pad76c[0x7e8 - 0x76c];
    Buffer<void> buf7e8;
    char pad7f0[8];
    Buffer<void> buf7f8;
    char pad800[16];
    Buffer<void> buf810;
    char pad818[8];
    Buffer<void> buf820;
    Array<Link> links;
    Tree<struct KeyC> tree830, tree83c;           // erase 0x7ed080
    int pad848;
    Buffer<void> buf84c, buf854, buf85c, buf864;
    Buffer<HandlePair> handles;                   // 0x86c
    Array<Element> elements;                      // 0x874
    char pad87c[0x8a0 - 0x87c];
    Buffer<void> buf8a0, buf8a8, buf8b0, buf8b8, buf8c0;
    char pad8c8[0x988 - 0x8c8];
    Buffer<void> buf988;
    char pad990[8];
    RcHandle ref998;
    char pad99c[0x9b0 - 0x99c];
    StrBuf strings[5];
    virtual ~BipedModel();
};

// FUNCTION: 007f2830
BipedModel::~BipedModel()
{
    int n = handles.count;
    for (int i = 0; i < n; i++) {
        HandlePair* ph = &handles.data[i];
        Target* t = (Target*)ResolvePre(&g_HandleTable[ph->h & 0xffff], ph->h);
        if (t)
            t->Release();
    }
    elements.Clear();
    if (ref5e4) ref5e4->Release();
    if (ref5d4) ref5d4->Release();
    if (ref5d8) ref5d8->Release();
    if (ref558) ref558->Release();
    if (ref6a0) ref6a0->Release();
    if (ref6a4) ref6a4->Release();
    target768.Release();
    target5c8.Release();
}
}
