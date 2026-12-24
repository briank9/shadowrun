// STATUS: MATCH
// DOES: [AI] Destroys a plan of a bot team, a list of areas.
// NAME: sr::interestAreaList::~interestAreaList
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct Base {
  Base(int a);            // 0x46e410
  virtual ~Base();        // 0x46dee0
  int field_4;
  int field_8;
};

struct Id {
  Id(int v) { Set(v); }
  void Set(int v);        // 0x4e8df0
  unsigned h;
};

struct Area {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();   // slot 7 (0x1c)
};

struct AreaVec {
  int alloc;
  Area** first;
  Area** last;
  Area** end;
  int size() const { return first == 0 ? 0 : last - first; }
  ~AreaVec() {
    if (first != 0) Mem_FreeOrRelease(first, DAT_011e86d8);
    first = 0; last = 0; end = 0;
  }
};

inline void StrFree(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Name {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~Name() {
    if (s) { if (InterlockedDecrement((long*)(s - 4)) == 0) StrFree((void*)(s - 4)); }
  }
};

namespace sr {
struct interestAreaList : Base {
  Id field_0c;
  float field_10;
  bool field_14;
  int field_18;
  int field_1c;
  float field_20;
  int field_24;
  AreaVec areas;
  Name name;
  interestAreaList(int a);
  virtual ~interestAreaList();
};

// FUNCTION: 00858d80
interestAreaList::~interestAreaList() {
  int n = areas.size();
  for (int i = 0; i < n; i++)
    areas.first[i]->Release();
}
}
