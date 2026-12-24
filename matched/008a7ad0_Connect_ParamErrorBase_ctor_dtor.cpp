// STATUS: MATCH
// DOES: [Audio] Loads the rules for spoken lines and the voice of the announcer for the game mode.
// NAME: sr::Dialogue::LoadForGameType
// Connect::ParamErrorBase::ctor_dtor (0x8a7ad0): if the given 64-bit id is set and nothing is loaded yet, loads it
// with an ErrorLog local (see 0058bc20), sizes the entry arrays and resolves the settings id (pass-by-value helper).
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
extern ClassInfo* g_classInfo;                            // 0x1959dfc
extern unsigned __int64 g_nullId;                         // 0x1277b08
struct Loaded {
  char pad[0x10];
  int* begin;
  int* end;
  int Size() const { return begin == 0 ? 0 : (int)(end - begin); }
};
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

struct Entry16 { double a, b; Entry16(double x, double y) : a(x), b(y) {} };
struct EntryVec {
  void Resize(int n, Entry16 v);                          // 0x8a6fb0
};
struct ByteVec {
  void Reserve(int n);                                    // 0x8a6760
};
struct Settings {
  char pad[0x370];
  unsigned __int64 id;
};
extern Settings* g_settings;                              // 0x127905c

struct Owner {
  char pad0[0xc];
  Loaded* obj;            // 0xc
  unsigned __int64 id;    // 0x10
  int f18;
  char pad1c[0x58 - 0x1c];
  EntryVec entries;       // 0x58
  char pad5c[0x68 - 0x5c];
  int count;              // 0x68
  char pad6c[0x94 - 0x6c];
  ByteVec bytes;          // 0x94
  int Lookup(unsigned __int64* id);                       // 0x8a7570
  int LookupV(unsigned __int64 v) { return Lookup(&v); }
  void Load(const unsigned __int64* nid);
};

// FUNCTION: 008a7ad0
void Owner::Load(const unsigned __int64* nid) {
  unsigned __int64 v = *nid;
  if (v != g_nullId && obj == 0) {
    id = v;
    ErrorLog log;
    IoResource res(&id, 1, 1);
    Loaded* o = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
    obj = o;
    int n = o->Size() * 6;
    count = n;
    entries.Resize(n, Entry16(0.0, 0.0));
    bytes.Reserve(0x7f);
    Settings* g = g_settings;
    if (g->id != g_nullId)
      f18 = LookupV(g->id);
  }
}
