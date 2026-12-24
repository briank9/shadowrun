// STATUS: MATCH
// DOES: [Menus] Destroys the manager of the screens that are open during a match.
// NAME: sr::XUIHudManager::~XUIHudManager
// sr::XUIHudManager::~XUIHudManager (virtual dtor body). EH map (FuncInfo 0x10728fc): state 0 = base (0x49bbb0),
// 1 = vec at +0x40 (0x734f70), 2 = vec at +0x50 (0x57bcc0), 3 = array at +0x60 (0x4e62d0); body clears +0x70, delete[] +0x68.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern int DAT_0194352c;

struct TableRef {
  unsigned h;
  ~TableRef();                     // 0x5391d0
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new[](unsigned int n);
};

struct WS {
  char* s;
  ~WS();                           // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new[](unsigned int n);
};

struct Pod {
  int v;
  static void operator delete[](void* p) { if (p) Mem_FreeOrRelease(p, g_heap); }
  static void* operator new[](unsigned int n);
};

template <class T> struct Array {
  T* data;
  int capacity;
  ~Array() { delete[] data; }
};

struct Vec40 {
  int count;
  Pod* data;
  int b;
  int c;
  ~Vec40() { if (data) Mem_FreeOrRelease(data, g_heap); data = 0; b = 0; c = 0; }
};

struct Vec50 {
  int count;
  int reserved;
  Array<WS> arr;
};

struct PtrArray {
  int d[2];
  void Clear();                    // 0x4756d0
};

struct Base49 {
  virtual ~Base49();               // 0x49bbb0
  char pad_4[0x40 - 4];
};

namespace sr {
struct XUIHudManager : Base49 {
  Vec40 v40;                       // +0x40
  Vec50 v50;                       // +0x50
  Array<Pod> a60;                  // +0x60
  TableRef* a68;                   // +0x68
  int cap6c;
  PtrArray p70;                    // +0x70
  virtual ~XUIHudManager();
};

// FUNCTION: 00735740
XUIHudManager::~XUIHudManager() {
  DAT_0194352c = 0;
  p70.Clear();
  delete[] a68;
}
}
