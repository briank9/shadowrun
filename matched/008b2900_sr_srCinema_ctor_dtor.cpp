// STATUS: 97.2% Volatile iterator reference gives the correct initial stores, handle stack offsets and two test versus cmp instructions differ
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct Object {
  int fields[3];
  long refs;
  void Release();
};

struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
  unsigned id;

  __forceinline Object* Resolve() const {
    volatile HandleEntry* entry = &g_HandleTable[id & 0xffff];
    Object* obj = entry->obj;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    copy.obj = obj;
    unsigned handle = id;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = handle;
    return a == b ? copy.obj : 0;
  }

  __forceinline ~Handle() {
    Object* obj = Resolve();
    if (obj && InterlockedDecrement(&obj->refs) == 0)
      obj->Release();
  }
};

struct Item {
  ~Item() throw();
  void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Node {
  Node* left;
  Node* parent;
  Node* right;
  void* key;
  Item* value;
  char color, nil;
};

struct Tree;
struct Range {
  Tree* owner;
  Node* cur;
  Node* end;
};

struct IteratorState {
  Tree* owner;
  Node* cur;
  Node* end;
  IteratorState() : cur(0), end(0) {}
};

struct Tree {
  int alloc;
  Node* head;
  unsigned size;
  Range* Begin(Range*);
  struct Iterator { Node* ptr; };
  Iterator Erase(Iterator, Iterator);
  __forceinline ~Tree() {
    Iterator begin = {head->left};
    Iterator end = {head};
    Erase(begin, end);
    Mem_FreeOrRelease(head, g_heap);
    head = 0;
    size = 0;
  }
};

struct Pair {
  int fields[8];
  void Release();
  ~Pair();
};

namespace gaia {
struct gaiaCinema {
  char pad[0x6c];
  virtual ~gaiaCinema();
};
}

namespace sr {
struct srCinema : gaia::gaiaCinema {
  Tree tree;
  int reserved[3];
  Pair pair;
  Handle first, second;
  virtual ~srCinema();
};

// FUNCTION: 008b2900
srCinema::~srCinema() {
  IteratorState state;
  volatile IteratorState& it = state;
  Range tmp;
  Range& r = *tree.Begin(&tmp);
  Tree* owner = r.owner;
  it.owner = owner;
  if (owner) {
    Node* cur = r.cur;
    Node* end = owner->head;
    it.cur = cur;
    it.end = end;
    while (cur != end) {
      delete cur->value;
      if (!cur->nil) {
        if (!cur->right->nil) {
          cur = cur->right;
          while (!cur->left->nil)
            cur = cur->left;
        } else {
          Node* p;
          while (!(p = cur->parent)->nil && cur == p->right)
            cur = p;
          cur = p;
        }
        it.cur = cur;
      }
    }
  }
  pair.Release();
}
}
