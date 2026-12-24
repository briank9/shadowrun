// STATUS: MATCH
// DOES: [Effects] Destroys the settings of a shock that the player feels.
// NAME: PixelStorm::Feedback::~Feedback
struct Obj { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct TableRef { int v; ~TableRef(); };

struct PoolBase {
  virtual ~PoolBase();
  char pad_4[0xcc];
};

namespace PixelStorm {
struct Feedback : PoolBase {
  TableRef r0;   // 0xd0
  TableRef r1;   // 0xd4
  unsigned hdl;  // 0xd8
  TableRef r2;   // 0xdc
  TableRef r3;   // 0xe0
  TableRef r4;   // 0xe4
  virtual ~Feedback();
};
}

// FUNCTION: 006bb680
PixelStorm::Feedback::~Feedback() {
  Obj* o = Resolve(&g_HandleTable[hdl & 0xffff], hdl);
  if (o) o->v07();
}
