// STATUS: MATCH
// DOES: [Data] Creates empty settings of a part of an object.
// NAME: Adept::Component::Model::Model
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot;
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);
struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  template<class A,class B,class C,class D> __forceinline void Print(const char* f, A a, B b, C c, D d) { Log_PrintFormatted(this, f, a, b, c, d); }
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

template<class T> __forceinline T Tn(T x) { return x ? x : x; }

namespace Adept {
#pragma pack(push, 4)
struct Object {
  int field_4;
  char pad_8[8];
  unsigned __int64 id;
  Object(int a);                          // 0x49bb60
  virtual ~Object();
};
#pragma pack(pop)

struct ComponentModel : Object {
  char pad_18[0x28];
  bool flag_40;
  ComponentModel(int a);
  virtual ~ComponentModel();
};

// FUNCTION: 0050ca50
ComponentModel::ComponentModel(int a) : Object(a) {
  static LogSlot* g_cacheLog;
  LogSlot* p = Tn(g_cacheLog);
  flag_40 = true;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_cacheLog;
    if (p == 0) {
      static LogSlot s_slot(1, "cacheclean");
      p = &s_slot;
      g_cacheLog = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled())
    Log_PrintFormatted(p, "Component Model Construct %%016I64X : %08x : %08x ", id, this, field_4);
}
}
