// STATUS: MATCH
// DOES: [Animation] Loads a set of animations for the body or for the first-person view.
// NAME: AnimationSet_Load
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void Dtor_ReleaseMemberAndRefs(void* p);               // 0x4bf3c0

struct Vec {
  int count;
  int reserved;
  void* data;
  int capacity;
  Vec() : count(0), reserved(0), data(0), capacity(0) {}
  ~Vec() {
    void* d = data;
    if (d) {
      eh_vector_destructor_iterator_(d, 0x18, *(int*)((char*)d - 4), Dtor_ReleaseMemberAndRefs);
      Mem_FreeOrRelease((char*)d - 4, g_heap);
    }
  }
};

namespace IO {
struct Key { unsigned lo, hi; };
struct Stream {
  virtual ~Stream();
  int f4[7];
};
struct Resource : Stream {
  int f20[6];
  Resource(const Key& k, int mode, int arg);
  ~Resource();
};
}

struct Header;
struct Node {
  void Node_DispatchToChildren(void* a, void* b, const Vec& c);
};
extern void* DAT_01277a2c;
Node* Serial_CreateObjectFromClass(IO::Stream* s, Header* h, int n, void* cls);

struct Target {
  char pad_0[0x248];
  Vec v248;
};
struct Slot { Target* HandleTable_Lookup(); };

struct Owner {
  char pad_0[0x248];
  char f248[0x10];
  char f258[0x7d8 - 0x258];
  char f7d8[0x10];
  char f7e8[0x10];
  Slot* Slots_GetCurrentPtr();
  Node* IO_CreateStreamResource(IO::Key k, bool alt, Header* h);
};

// FUNCTION: 00970980
Node* Owner::IO_CreateStreamResource(IO::Key k, bool alt, Header* h) {
  Target* t = 0;
  Slot* s = Slots_GetCurrentPtr();
  if (s != 0) t = s->HandleTable_Lookup();
  IO::Resource res(k, 1, 1);
  Node* n = Serial_CreateObjectFromClass(&res, h, 4, DAT_01277a2c);
  if (alt) {
    if (t != 0) n->Node_DispatchToChildren(f7e8, f7d8, t->v248);
    else n->Node_DispatchToChildren(f7e8, f7d8, Vec());
  } else {
    if (t != 0) n->Node_DispatchToChildren(f258, f248, t->v248);
    else n->Node_DispatchToChildren(f258, f248, Vec());
  }
  return n;
}
