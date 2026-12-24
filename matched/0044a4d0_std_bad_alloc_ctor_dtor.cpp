// STATUS: MATCH
// DOES: [Menus] Starts loading all pictures of a picture story.
// NAME: BaseVignette::LoadPictures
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_01268e30;

struct Slot { int a; int b; };
struct RefObj;
struct Ref {
  RefObj* p;
  ~Ref();                         // 0x489250
};
void Slot_Assign(Slot* dst, const Ref& r);                                  // 0x48a0c0

namespace IO {
struct Resource {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01268e30);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_01268e30); }
  Resource(int key, int a, int b);   // 0x489e20
  virtual void v0();
  virtual Slot* v1();
  int d[0x34 / 4];
};
}

__forceinline int KeyValue(int key) { return key; }
struct Elem {
  Slot s;
  IO::Resource* r;
  int x;
  int y;
  bool b;
  Elem(const Slot& s_, IO::Resource* r_) : s(s_), x(0), y(0) { r = r_; b = false; }
};

struct ElemVec {
  void Reserve(int n);            // 0x449a40
  __declspec(noalias) void PushBack(const Elem& e);   // 0x44a280
};

struct IntVec {
  int* first; int* last; int* end;
  int Size() const { return first == 0 ? 0 : last - first; }
};

struct Loader;
Ref Obj_AllocInitFourFields(int a, void (*fn)(), Loader* obj, int b, int c);  // 0x447bb0
void Loader_Callback();   // 0x44a160

struct Loader {
  char pad_0[0x68];
  IntVec keys;        // +0x68
  char pad_74[0x84 - 0x74];
  ElemVec elems;      // +0x84
  void LoadAll();
};

__forceinline Slot* CallV1(IO::Resource* res) { return res->v1(); }

// FUNCTION: 0044a4d0
void Loader::LoadAll()
{
  elems.Reserve(keys.Size());
  int* e = keys.last;
  for (int* p = keys.first; p != e; ++p) {
    IO::Resource* res = new IO::Resource(KeyValue(*p), 0, 1);
    Ref r = Obj_AllocInitFourFields(0x7e, Loader_Callback, this, 0, 0);
    Slot* s = CallV1(res);
    elems.PushBack(Elem(*s, res));
    Slot_Assign(CallV1(res), r);
  }
}
