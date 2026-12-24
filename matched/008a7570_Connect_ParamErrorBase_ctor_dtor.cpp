// STATUS: MATCH (whole body in __forceinline FindOrLoad(ParamErrorBase* ps, ...) with a local ref self = *ps; this flipped the SIB order of the count store)
// DOES: [Audio] Finds or loads the table with all lines of a voice, counts its users and returns its number.
// NAME: sr::Dialogue::AcquireVoiceTable
// Connect::ParamErrorBase::ctor_dtor (0x8a7570): find-or-load a resource by 64-bit id in the owner's 24-byte entry
// vector; found -> bump its refcount and return the index; new -> push an entry, load the object with an ErrorLog
// local (see 0058e2a0) and store it with count 1.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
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
  void Reset();                                           // 0x48e5b0
};
struct IoResource {
  int pad[0xe];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1959e00
struct Obj;
Obj* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);
extern unsigned __int64 g_nullId;                         // 0x1277b08

struct Entry {
  Obj* obj;
  int pad4;
  unsigned __int64 id;
  int count;
  int pad14;
  Entry(unsigned __int64 i) : obj(0), id(i), count(0) {}
};
struct Vec {
  int alval;
  Entry* _Myfirst;
  Entry* _Mylast;
  Entry* _Myend;
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  void push_back(const Entry& e);                         // 0x8a7100
};

namespace Connect {
struct ParamErrorBase {
  char pad[0x38];
  Vec entries;                                            // 0x38
  int ctor_dtor(unsigned __int64* id);
};

__forceinline int FindOrLoad(ParamErrorBase* ps, unsigned __int64* id) {
  ParamErrorBase& self = *ps;
  int i = 0;
  if (*id == g_nullId) return -1;
  for (Entry* p = self.entries._Myfirst; p != self.entries._Mylast; ++p) {
    if (p->id == *id) {
      p->count++;
      return i;
    }
    i++;
  }
  int idx = self.entries.size();
  self.entries.push_back(Entry(*id));
  ErrorLog log;
  IoResource res(id, 1, 1);
  Obj* o = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
  self.entries._Myfirst[idx].obj = o;
  self.entries._Myfirst[idx].count = 1;
  return idx;
}
// FUNCTION: 008a7570 ?ctor_dtor@ParamErrorBase@Connect@@QAEHPA_K@Z
int ParamErrorBase::ctor_dtor(unsigned __int64* id) { return FindOrLoad(this, id); }
}
