// STATUS: MATCH
// DOES: [AI] Destroys a step of a bot plan.
// NAME: sr::interestingAreaOfOp::~interestingAreaOfOp
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Base {
  Base(int a);            // 0x46e410
  virtual ~Base();        // 0x46dee0
  int field_4;
  int field_8;
};

struct Elem {
  unsigned h;
  ~Elem();                // 0x40114f
};

struct Pair {
  Elem* data;
  int capacity;
  ~Pair() { delete[] data; }
};

struct AreaVec {
  int alloc;
  void* first;
  void* last;
  void* end;
  ~AreaVec() {
    if (first != 0) Mem_FreeOrRelease(first, g_heap);
    first = 0;
    last = 0;
    end = 0;
  }
};

inline void FreeStr(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Name {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~Name() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) FreeStr(s - 4);
  }
};

struct NodeList {
  char alloc[4];
  void* head;
  int size;
  int extra;
  ~NodeList();            // 0x480fc0
};

namespace sr {
struct interestingAreaOfOp : Base {
  Pair field_0c;
  unsigned field_14;
  int field_18;
  float field_1c;
  Name name;
  bool b24;
  bool b25;
  bool b26;
  bool b27;
  AreaVec vec_28;
  AreaVec vec_38;
  NodeList list_48;
  virtual ~interestingAreaOfOp();
};

// FUNCTION: 0085aa50
interestingAreaOfOp::~interestingAreaOfOp() {
}
}
