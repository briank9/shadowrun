// STATUS: MATCH
// DOES: [AI] Loads the motion variant of the AI, its own way to move, and gives it to the character.
// NAME: sr::srAI::LoadMotionVariant
// sr::srAI::vf3E: base MoverAI::vf3E, resolve owner handle, load resource id into target+0xe08 and this+0x448.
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
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};
struct IoResource {
  int pad[0xe];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1959e9c
struct Loaded {
  int f0;
  int id;   // 4
};
inline void SetId(int& d, Loaded* r) { if (r) d = r->id; else d = 0; }
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);
extern unsigned __int64 g_nullId;                         // 0x1277b08

struct Target {
  char pad[0xe08];
  int id;   // 0xe08
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  char pad[0x10];
  unsigned h;   // 0x10
};

struct MoverAI {
  char pad[0x1d8];
  Owner* owner;  // 0x1d8
  void vf3E();   // 0x5c3b70
};

struct srAI : MoverAI {
  char pad2[0x440 - 0x1dc];
  unsigned __int64 resId;  // 0x440
  int loadedId;            // 0x448
  void vf3E();
};

// FUNCTION: 00777da0
void srAI::vf3E() {
  MoverAI::vf3E();
  unsigned* ph = &owner->h;
  Target* t = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (t != 0 && resId != g_nullId) {
    ErrorLog log;
    IoResource res(&resId, 1, 1);
    Loaded* r = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
    SetId(t->id, r);
    SetId(loadedId, r);
  }
}
