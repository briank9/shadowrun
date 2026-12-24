// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Audio] Opens a sound file by its name.
// NAME: Adept::WSoundIO::OpenFileByName
// Adept::WSoundIO::vf01(name, reserved, ?, out): looks the name up in the WString-keyed map at +8, acquires the
// entry's resource, wraps it in a new 0xc-byte stream object, appends it to the list at +0x14, fills the out desc.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)s - 1; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
  WS& operator=(const wchar_t* t);          // 0x467860
};

struct Tag {};
extern Tag DAT_0127903c;
void* __cdecl operator new(unsigned int n, Tag& t);   // 0x401401
#pragma warning(disable: 4291)

struct Res {
  bool Acquire(int* h);                     // 0x52dd30
};
struct ResRef {
  Res* Get();                               // 0x4dc000
};
struct Node { Node* l; Node* p; Node* r; WS key; ResRef second; };
struct NameMap {
  struct iterator { Node* n; bool operator==(const iterator& o) const { return n == o.n; } Node* operator->() const { return n; } };
  int al; Node* head; int size;
  iterator find(const WS& k);               // 0x4de170
  iterator end() { iterator i; i.n = head; return i; }
};
static __forceinline Node* FindNode(NameMap& m, const WS& k) { return m.find(k).n; }
struct Stream {
  int a, b, c;
  Stream(Res* r);                           // 0x4dcd90
};
struct SList {
  int al; void* head; int size;
  void push_back(Stream* const& v);         // 0x4e00a0
  __forceinline void Add(Stream* v) { push_back(v); }
};
struct OutDesc { int a; int b; int c; int d; int e; Stream* s; int f; };

namespace Adept {
struct WSoundIO {
  virtual int vf00(int key, int reserved, int unused, OutDesc* out);
  virtual int vf01(const wchar_t* name, int reserved, int unused, OutDesc* out);
  int f4;              // +0x04
  NameMap map;         // +0x08
  SList streams;       // +0x14
};

// FUNCTION: 004e1230
int WSoundIO::vf01(const wchar_t* name, int reserved, int, OutDesc* out) {
  WS key;
  if (name == 0 || reserved != 0) return 0x1f;
  key = name;
  NameMap::iterator it;
  it = map.find(key);
  if (it == map.end()) return 0x42;
  Res* r = it->second.Get();
  if (!r->Acquire(&reserved)) return 2;
  Stream* s = new (DAT_0127903c) Stream(r);
  streams.Add(s);
  out->f = f4;
  out->s = s;
  out->a = reserved;
  out->b = 0;
  out->e = 0;
  out->d = 0;
  out->c = 0;
  return 1;
}
}
