// STATUS: MATCH
// DOES: [Loading] Loads a platoon with its squads and the rules for when it changes its goals.
// NAME: gaia::Platoon::Load
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  MsgArray() : p(0), cap(0) {}
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog() : count(0) { Reset(); }
  virtual ~ErrorLog() {}
  void Reset();
  void Dump();
};
int Assert_Fail(const wchar_t* msg);

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void*, int);
};
struct Table {
  int index;
  Table() {}
  int FindIndexBinary(unsigned*, void*);
};
struct RcWStr {
  wchar_t* s;
  RcWStr& operator=(const wchar_t*);
};
struct WString {
  int words[11];
};
struct State {
  char pad[0x20];
  bool loading;
};
extern void* g_platoonClass;
extern void* g_memberClass;
extern State* g_state;
extern const wchar_t g_empty[];
void Stream_ReadWStringTemp(Stream*, WString*);

namespace gaia {
#define SLOTS(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct Platoon;
struct Member;
struct AI {
  SLOTS(a0) SLOTS(a1) SLOTS(a2) SLOTS(a3) SLOTS(a4)
  SLOTS(b0) SLOTS(b1) SLOTS(b2) SLOTS(b3) SLOTS(b4)
  SLOTS(c0) SLOTS(c1) SLOTS(c2) SLOTS(c3) SLOTS(c4)
  SLOTS(d0) SLOTS(d1) SLOTS(d2) SLOTS(d3) SLOTS(d4)
  virtual void vf50();
  virtual void vf51();
  virtual void vf52();
  virtual void vf53();

  char pad4[0x164];
  void vf01(Stream*, int, ErrorLog*);
  void AddMember(Member*);
};
struct Member : AI {
  SLOTS(e0) SLOTS(e1) SLOTS(e2) SLOTS(e3) SLOTS(e4)
  virtual void vf68();
  virtual void vf69();
  virtual void SetEnabled(bool);  // +0x1a8
  void SetPlatoon(Platoon*);
};
#undef SLOTS
Member* Serial_CreateObjectFromClass(Stream*, ErrorLog*, int, void*);
struct Platoon : AI {
  RcWStr name;
  char pad16C[12];
  bool disabled, flag179, flag17A;
  WString str17C, str1A8;
  int field1D4, field1D8;
  char pad1DC[0x14];
  bool flag1F0;
  void vf01(Stream*, unsigned*, ErrorLog*);
};

// FUNCTION: 005a2a10
void Platoon::vf01(Stream* s, unsigned* key, ErrorLog* log) {
  AI::vf01(s, Table().FindIndexBinary(key, g_platoonClass), log);
  if (log->count > 0) return;
  name = g_empty;
  s->Read(&flag1F0, 1);
  s->Read(&flag17A, 1);
  s->Read(&disabled, 1);
  s->Read(&field1D8, 4);
  Stream_ReadWStringTemp(s, &str17C);
  s->Read(&field1D4, 4);
  Stream_ReadWStringTemp(s, &str1A8);
  unsigned count = 0;
  s->Read(&count, 2);
  for (int i = 0; i < (unsigned short)count; ++i) {
    ErrorLog errors;
    Member* member = Serial_CreateObjectFromClass(s, &errors, 4, g_memberClass);
    if (errors.count > 0) {
      errors.Dump();
      if (Assert_Fail(L"failed load, check spew log")) __debugbreak();
    }
    AddMember(member);
    member->SetPlatoon(this);
    member->SetEnabled(!disabled);
  }
  if (!g_state->loading) {
    if (flag1F0) vf52();
    else vf53();
  }
}
}
