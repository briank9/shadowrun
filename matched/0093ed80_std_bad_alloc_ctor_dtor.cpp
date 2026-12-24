// STATUS: MATCH
// DOES: [Network] Puts a copy of a shot into the list of shots to send.
// NAME: sr::WeaponUpdate::AddShot
// If the owner id is set: p = new Netlib::DyconetConnectionIdentifier(arg) (0xe8 bytes, class operator new throws
// bad_alloc), p->id = owner id, p->time = global clock time, then push p into the list at +0x278.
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
extern void* DAT_0195a284;

struct Clock {
  char pad_0[0x30];
  double time;                                        // +0x30
};
extern Clock* DAT_0126deec;

namespace Netlib {
struct DyconetConnectionIdentifier {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_0195a284);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_0195a284); }
  DyconetConnectionIdentifier(int arg);               // 0x93c740
  int id;                                             // +0
  int pad_4[0x1f];
  double time;                                        // +0x80
  int pad_88[0x18];
};
}
typedef Netlib::DyconetConnectionIdentifier Ident;

struct IdentList {
  void PushBack(Ident* const& p);                     // 0x93eb60
};

struct Owner {
  char pad_0[0x278];
  IdentList list;                                     // +0x278
  char pad_279[0x290 - 0x279];
  int id;                                             // +0x290
  void AddIdent(int arg);
  __forceinline void Add(Ident* p) {
    list.PushBack(p);
  }
};

// FUNCTION: 0093ed80
void Owner::AddIdent(int arg) {
  if (id != 0) {
    Ident* p = new Ident(arg);
    p->id = id;
    p->time = DAT_0126deec->time;
    Add(p);
  }
}
