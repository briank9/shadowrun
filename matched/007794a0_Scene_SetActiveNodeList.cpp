// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Gives the AI a new load-out preference; its behaviours replace those of the same kind.
// NAME: AI_SetLoadOutPref
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }


struct Hnd { int a; int b; };
extern Hnd g_nullHnd;   // 0x1277b08

struct Tree { bool IsAncestorOf(Tree* other); };   // 0x488ca0

struct Scene;
struct Node {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Release();          // +0x1c
    virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34();
    virtual void OnActivate(Scene* s);   // +0xd4
    int f4;
    Tree* tree;                      // +0x8
    Tree* GetTree() const { return tree; }
};
typedef std::vector<Node*, GameAlloc<Node*> > NodeVec;

struct NodeList {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Release();          // +0x1c
    int f4, f8, fc;
    Hnd hnd;                         // +0x10
    char pad_18[0x48 - 0x18];
    NodeVec nodes;                   // +0x48
};

struct Scene {
    char pad_0[0xfc];
    NodeVec active;                  // +0xfc
    char pad_10c[0x340 - 0x10c];
    NodeList* list;                  // +0x340
    char pad_344[0x358 - 0x344];
    volatile Hnd hnd;                // +0x358
    void SetActiveNodeList(NodeList* l);
};

// FUNCTION: 007794a0
void Scene::SetActiveNodeList(NodeList* l)
{
    if (list) {
        list->Release();
        list = 0;
        hnd.a = g_nullHnd.a; hnd.b = g_nullHnd.b;
    }
    list = l;
    hnd.a = l->hnd.a; hnd.b = l->hnd.b;
    for (NodeVec::iterator it = list->nodes.begin(); it != list->nodes.end(); ++it) {
        for (NodeVec::iterator a = active.begin(); a != active.end(); ++a) {
            Node* volatile& candidate = *it;
            if (candidate->GetTree()->IsAncestorOf((*a)->GetTree())) {
                Node* n = *a;
                active.erase(a);
                n->Release();
                break;
            }
        }
        (*it)->OnActivate(this);
        active.push_back(*it);
    }
    list->nodes.clear();
}
