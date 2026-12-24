// STATUS: MATCH
// DOES: [AI] Destroys the general settings of the AI.
// NAME: gaia::UserConstants::~UserConstants
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();   // slot 7 (0x1c)
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Base {
  virtual ~Base();        // 0x46dee0
  int field_4;
  int field_8;
};

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct HArray {
  unsigned* data;
  int count;
  void Clear() {
    if (count != 0) { Free(data); data = 0; count = 0; }
  }
  ~HArray() { if (data != 0) Free(data); }
};

namespace gaia {
struct UserConstants;
extern UserConstants* g_userConstants;
struct UserConstants : Base {
  int pad[(0x70 - 0xc) / 4];
  HArray handles;
  virtual ~UserConstants();
};

// FUNCTION: 005cceb0
UserConstants::~UserConstants() {
  g_userConstants = 0;
  int n = handles.count;
  const int* pn = &n;
  for (int i = 0; i < *pn; i++) {
    unsigned* ph = &handles.data[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->Release();
  }
  handles.Clear();
}
}
