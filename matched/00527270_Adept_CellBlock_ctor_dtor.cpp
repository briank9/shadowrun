// STATUS: MATCH
// DOES: [Map] Destroys a grid of map cells.
// NAME: Adept::CellBlock::~CellBlock
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct HandleObj {
  virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
  virtual void h4(); virtual void h5(); virtual void h6();
  virtual void Release();   // +0x1c
};
struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Buf {
  unsigned* data;
  ~Buf() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct Base {
  virtual ~Base();
};

namespace Adept {
struct CellBlock : Base {
  int pad_4[(0x120 - 4) / 4];
  Buf handles;
  int count;
  virtual ~CellBlock();
};

// FUNCTION: 00527270
CellBlock::~CellBlock() {
  for (int i = 0; i < count; i++) {
    unsigned* ph = &handles.data[i];
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Release();
  }
}
}
