// STATUS: 98.6% Multiply k=0/k=1 product roles (left cols / right rows swapped in every element), Name addref lea vs add, res esi vs ebx in tail
template<class T> __forceinline T J_(T x) { return x ? x : x; }
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
template<class T> inline T Tn(T x){ return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Name {
    char* s;
    Name();
    ~Name();
    long* Rc() const { return (long*)(s - 4); }
    Name& operator=(const Name& other) {
        if (s && !InterlockedDecrement(Rc())) Free(s - 4);
        s = other.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};
template<class T> __forceinline void CopyEl(T* a, T* b, int k) { a[k] = b[k]; }
template<class T> __forceinline void CopyEl2(int k, T* a, T* b) { a[k] = b[k]; }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline T Get(int i) { return data[i]; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { int k = --c; nd[k] = data[k]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
struct Flags {
    unsigned char* data;
    int count;
    __forceinline void Reset(int n) {
        if (n != count) {
            if (n > 0) {
                if (data) delete[] data;
                count = n;
                data = new (g_allocDesc) unsigned char[n];
            } else {
                delete[] data;
                data = 0;
            }
        }
        for (int i = 0; i < count; ++i) data[i] = 0;
    }
};
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Matrix {
    float m[4][3];
    __forceinline void SetRow(int i, const float* p) {
        m[i][0] = p[0];
        m[i][1] = p[1];
        m[i][2] = p[2];
    }
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
    Matrix* CopyFromBlock(const Matrix*);
    __forceinline void Invert() {
        __declspec(align(16)) Matrix copy;
        copy.m[0][0] = (*this)(0, 0);
        copy.m[0][1] = (*this)(0, 1);
        copy.m[0][2] = (*this)(0, 2);
        PIN_(copy.m[1][0]) = (*this)(1, 0);
        copy.m[1][1] = (*this)(1, 1);
        copy.m[1][2] = (*this)(1, 2);
        copy.SetRow(2, m[2]);
        copy.SetRow(3, m[3]);
        float* d = J_(&m[0][0]);
        const float* s = &copy.m[0][0];
        d[0] = s[0];
        d[1] = s[3];
        d[2] = s[6];
        d[3] = s[1];
        d[4] = s[4];
        d[5] = s[7];
        d[6] = s[2];
        d[7] = s[5];
        d[8] = s[8];
        float n9 = -s[9];
        d[9] = s[0] * -s[9] - s[10] * s[1] - s[11] * s[2];
        d[10] = s[3] * n9 - s[10] * s[4] - s[11] * s[5];
        d[11] = s[6] * n9 - s[10] * s[7] - s[11] * s[8];
    }
};
void Mat34_InvertRigid(Matrix* d, const Matrix* s);
__forceinline void Multiply(Matrix& product, const Matrix& left, const Matrix& right) {
    product.m[0][0] = left.m[0][1] * right.m[1][0] +
                      left.m[0][0] * right.m[0][0] +
                      left.m[0][2] * right.m[2][0];
    product.m[1][0] = left.m[1][1] * right.m[1][0] +
                      left.m[1][0] * right.m[0][0] +
                      left.m[1][2] * right.m[2][0];
    product.m[2][0] = left.m[2][1] * right.m[1][0] +
                      left.m[2][0] * right.m[0][0] +
                      left.m[2][2] * right.m[2][0];
    product.m[3][0] = left.m[3][1] * right.m[1][0] +
                      left.m[3][0] * right.m[0][0] +
                      left.m[3][2] * right.m[2][0] +
                      right.m[3][0];
    product.m[0][1] = left.m[0][1] * right.m[1][1] +
                      left.m[0][0] * right.m[0][1] +
                      left.m[0][2] * right.m[2][1];
    product.m[1][1] = left.m[1][0] * right.m[0][1] +
                      left.m[1][1] * right.m[1][1] +
                      left.m[1][2] * right.m[2][1];
    product.m[2][1] = left.m[2][1] * right.m[1][1] +
                      left.m[2][0] * right.m[0][1] +
                      left.m[2][2] * right.m[2][1];
    product.m[3][1] = left.m[3][1] * right.m[1][1] +
                      left.m[3][0] * right.m[0][1] +
                      left.m[3][2] * right.m[2][1] +
                      right.m[3][1];
    product.m[0][2] = left.m[0][1] * right.m[1][2] +
                      left.m[0][0] * right.m[0][2] +
                      left.m[0][2] * right.m[2][2];
    product.m[1][2] = left.m[1][1] * right.m[1][2] +
                      left.m[1][0] * right.m[0][2] +
                      left.m[1][2] * right.m[2][2];
    product.m[2][2] = left.m[2][1] * right.m[1][2] +
                      left.m[2][0] * right.m[0][2] +
                      left.m[2][2] * right.m[2][2];
    product.m[3][2] = left.m[3][1] * right.m[1][2] +
                      left.m[3][0] * right.m[0][2] +
                      left.m[3][2] * right.m[2][2] +
                      right.m[3][2];
}
struct Tree {
    bool IsAncestorOf(Tree*);
};
extern Tree* g_root;
typedef unsigned char Count;
struct Item {
    int pad;
    unsigned handle;
    Matrix* MultiplyByLookup(Matrix*);
};
struct Node {
    char pad_0[8];
    Tree* type;
    char pad_c[0x90 - 0xc];
    Matrix world;
    void CountNodesRecursive(Count*, Count*, Count*);
    void CopyRef(Count*, Count*, Array<Name>*, Array<Node*>*, Array<Item*>*);
    void ResizeDualArrays();
    const Matrix* GetCurrentSlot();
};
struct Pair {
    int a, b;
    Pair(const Pair& rhs) : a(rhs.a), b(rhs.b) {}
    bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_empty;
struct Config {
    char pad_0[0xb0];
    int itemIndex;
    char pad_b4[0x10];
    int nodeIndex;
    char pad_c8[0x40];
    Pair resource;
};
struct Controller {
    char pad[0x3c];
    Controller(void*);
    void Resize();
    void Start();
};
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Resource {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    virtual void v24();
    virtual void Enable(int);
    virtual void v26(); virtual void v27(); virtual void v28();
    virtual void SetTime(float);
    virtual void Attach(Controller*, float);
    unsigned handle;
    char pad_8[0x70 - 8];
    unsigned owner;
    void Update(int);
};
struct State { int index; State(const State&); };
struct World { State GetState(); };
extern World* g_world;
struct Manager { bool IsActive(); };
extern Manager* g_manager;

namespace sr {
struct VTV {
    int pad0;
    unsigned handle;
    char pad_8[0x1c - 8];
    unsigned configRef;
    char pad_20[0x40];
    unsigned nodeRef;
    char pad_64[0x108 - 0x64];
    unsigned itemHandle;
    int pad10c;
    Matrix relative;
    Flags nodeFlags, itemFlags;
    Array<Name> names;
    Array<Node*> nodes;
    Array<Item*> items;
    int pad168[2];
    int selected;
    char pad174[0x1c0 - 0x174];
    Matrix inverse;
    char pad1f0[0x238 - 0x1f0];
    unsigned resourceHandle;
    Controller* controller;
    char pad240[0x18];
    char settings[0xe0];
    bool enabled;
    Resource* OpenResourceStream(Pair, void*);
    void vf5F(void*);
};

// FUNCTION: 008e4880
void VTV::vf5F(void* context)
{
    Config* config = (Config*)ResolveMid(&g_HandleTable[configRef & 0xffff], configRef);
    Node* root = (Node*)ResolveMid(&g_HandleTable[nodeRef & 0xffff], nodeRef);
    if (root->type->IsAncestorOf(g_root)) {
        Count nodeCount = 0, itemCount = 0, depth = 0;
        root->CountNodesRecursive(&nodeCount, &itemCount, &depth);
        names.Resize(nodeCount);
        nodes.Resize(nodeCount);
        items.Resize(itemCount);
        Count node = 0, item = 0;
        root->CopyRef(&node, &item, &names, &nodes, &items);
        root->ResizeDualArrays();
        if (config->nodeIndex >= 0) {
            selected = config->nodeIndex;
            inverse.CopyFromBlock(nodes.Get(config->nodeIndex)->GetCurrentSlot());
            inverse.Invert();
        }
        if (config->itemIndex >= 0) {
            Item* current = items.Get(config->itemIndex - nodes.capacity);
            if (current) itemHandle = current->handle;
            else itemHandle = 0;
            if (current) {
                __declspec(align(16)) Matrix local, inv;
                current->MultiplyByLookup(&local);
                Mat34_InvertRigid(&inv, &root->world);
                Multiply(relative, local, inv);
            }
        }
        nodeFlags.Reset(names.capacity);
        itemFlags.Reset(items.capacity);
    }
    if (!(config->resource == g_empty) && enabled) {
        controller = new Controller(settings);
        Resource* res = Tn(OpenResourceStream(config->resource, context));
        if (res) resourceHandle = res->handle;
        else resourceHandle = 0;
        res->owner = handle;
        if (g_world->GetState().index == 5) {
            res->Enable(1);
        } else {
            res->Update(1);
            if (!g_manager->IsActive()) return;
        }
        res->SetTime(0.0f);
        res->Attach(controller, 1.0f);
        controller->Resize();
        controller->Start();
    }
}
}
