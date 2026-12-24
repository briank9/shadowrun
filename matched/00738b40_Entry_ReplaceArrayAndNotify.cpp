// STATUS: MATCH
// DOES: [Input] Loads the other part of a ready-made control layout into the button assignments of a player.
// NAME: PlayerProfiles_ApplyLayoutPartB
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Pair { int a; int b; };

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Param {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void Release();
    char pad[0x64 - 4];
    Array<Pair> arr;     // +0x64
};

struct ParamFactory {
    Param* Make(int id);   // 0x746620
};

struct ParamMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual ParamFactory* GetFactory();   // +0x90
};
extern ParamMgr* g_paramMgr;   // 0x01277b7c

inline Param* GetParam2(ParamMgr* m, int id) { ParamFactory* f = m->GetFactory(); return f->Make(id); }

struct Node {
    char pad[0xa1];
    char dirty;          // +0xa1
    char pad2[0xa4 - 0xa2];
    Array<Pair> arr;     // +0xa4
    char pad3[0xb4 - 0xac];
    int valB4;           // +0xb4
    int valB8;           // +0xb8
};

struct NodeSet {
    Node* nodes[1];
    Array<Pair> Merge(const Array<Pair>& cur, const Array<Pair>& src, int mode);  // 0x738230
    void RemapKeyBinding(Node* n);          // 0x736b60
    void ApplyTransformAndUpdate(int* p);   // 0x736d20
    void ReplaceArrayAndNotify(int* p, int id);
};

// FUNCTION: 00738b40
void NodeSet::ReplaceArrayAndNotify(int* p, int id) {
    int i = *p;
    ParamMgr* m = g_paramMgr;
    Node* n = nodes[i];
    Param* prm = GetParam2(m, id);
    n->arr = Merge(n->arr, prm->arr, 0);
    RemapKeyBinding(n);
    n->valB8 = id;
    n->dirty = 1;
    ApplyTransformAndUpdate(p);
    prm->Release();
}
