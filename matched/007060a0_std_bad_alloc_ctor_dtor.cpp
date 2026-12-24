// STATUS: MATCH
// DOES: [Map] Starts a walk through the drawable parts of the sector map.
// NAME: SectorMap_NewPartIterator
// new Iter(&owner->list): iterator {list*, node*} whose ctor calls Begin (0x480c70); node zeroed by a member struct ctor.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void Wrap_FreeWithAllocator(void* p);
extern void* g_heap;
struct List { int a; };
struct NP { void* node; NP() : node(0) {} };
struct Node {
    List* list; NP np;
    Node(List* l) : list(l) { Begin(); }
    void Begin();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};
struct Owner {
    char pad[0x190];
    List list;
    Node* Make();
};
// FUNCTION: 007060a0
Node* Owner::Make()
{
    return new Node(&list);
}
