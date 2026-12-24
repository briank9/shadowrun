// STATUS: MATCH (refs += 1 before res store; J_(entry) identity join on the res store pointer picks eax/ecx for the reload)
// DOES: [Map] Loads one collision file of a map sector and reports an error when that fails.
// NAME: SectorCollision_Load
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;
void* __cdecl Game_New(unsigned int size);               // 0x447b60
void __cdecl Game_Delete(void* p);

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
  void Dump();                                            // 0x48e5a0
};

int __cdecl Debug_Assert(const wchar_t* msg);             // 0x4811c0

struct Holder;
struct Resource {
  char pad[0x38];
  Resource(Holder* h, int a, int b);                      // 0x489c90
  static void* operator new(unsigned int n) { return Game_New(n); }
  static void operator delete(void* p) { Game_Delete(p); }
};
struct Entry { int first; int pad4; Resource* res; int refs; };
Entry* __cdecl Res_Register(Resource* r, ErrorLog* log);  // 0x62e360

extern int DAT_01277b08;
extern int DAT_01277b0c;

struct Holder {
  int h0;
  int h4;
  int first;
  Entry* entry;
  bool Load();
};

// FUNCTION: 007a1040
bool Holder::Load() {
  ErrorLog log;
  if (first == 0 && (DAT_01277b08 != h0 || DAT_01277b0c != h4)) {
    Resource* r = new Resource(this, 1, 1);
    entry = Res_Register(r, &log);
    entry->refs += 1;
    J_(entry)->res = r;
    first = entry->first;
    if (log.count > 0) {
      log.Dump();
      if (Debug_Assert(L"failed load, check spew log")) __debugbreak();
    }
  }
  return log.count <= 0;
}
