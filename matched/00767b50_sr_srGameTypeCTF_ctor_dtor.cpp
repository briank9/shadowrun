// STATUS: MATCH
// DOES: [Game modes] Destroys the capture-the-flag mode.
// NAME: sr::srGameTypeCTF::~srGameTypeCTF
struct Obj { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); };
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

struct srGameType {
  virtual ~srGameType();
  char pad_4[0x3d0];
};

namespace sr {
struct srGameTypeCTF : srGameType {
  TableRef r0;   // 0x3d4
  TableRef r1;   // 0x3d8
  TableRef r2;   // 0x3dc
  TableRef r3;   // 0x3e0
  TableRef r4;   // 0x3e4
  int pad_3e8[8];
  unsigned hdl;  // 0x408
  virtual ~srGameTypeCTF();
};
}

// FUNCTION: 00767b50
sr::srGameTypeCTF::~srGameTypeCTF() {
  Obj* o = Resolve(&g_HandleTable[hdl & 0xffff], hdl);
  if (o) o->v21();
}
