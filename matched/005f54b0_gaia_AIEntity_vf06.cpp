// STATUS: MATCH
// DOES: [AI] Takes over a character for an AI and notes its health values.
// NAME: gaia::AIEntity::SetCharacter
struct Obj { char pad_0[0x4c]; float f4c; };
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

struct Thing {
  virtual void t00();
  virtual void t04();
  virtual void t08();
  virtual void t0c();
  virtual void t10();
  virtual void t14();
  virtual void t18();
  virtual void t1c();
  virtual void t20();
  virtual void t24();
  virtual void t28();
  virtual void t2c();
  virtual void t30();
  virtual void t34();
  virtual void t38();
  virtual void t3c();
  virtual void t40();
  virtual void t44();
  virtual void t48();
  virtual void t4c();
  virtual void t50();
  virtual void t54();
  virtual void t58();
  virtual void t5c();
  virtual void t60();
  virtual void t64();
  virtual void t68();
  virtual void t6c();
  virtual void t70();
  virtual void t74();
  virtual void t78();
  virtual void t7c();
  virtual void t80();
  virtual void t84();
  virtual void t88();
  virtual void t8c();
  virtual void t90();
  virtual void t94();
  virtual void t98();
  virtual void t9c();
  virtual void ta0();
  virtual void ta4();
  virtual void ta8();
  virtual void tac();
  virtual void tb0();
  virtual void tb4();
  virtual void tb8();
  virtual void tbc();
  virtual void tc0();
  virtual void tc4();
  virtual void tc8();
  virtual void tcc();
  virtual void td0();
  virtual void td4();
  virtual void td8();
  virtual void tdc();
  virtual void te0();
  virtual void te4();
  virtual void te8();
  virtual void tec();
  virtual void tf0();
  virtual void SetOwner(int o);   // 0xf4
  unsigned id_4;
  char pad_8[0x58];
  unsigned h_60;
};

namespace gaia {
struct AIEntity {
  virtual void v00();
  virtual void Refresh();     // 0x4
  virtual void v08();
  virtual void v0c();
  virtual void v10();
  virtual void Release();     // 0x14
  char pad_4[0xc];
  unsigned h_10;
  int owner_14;
  int pad_18;
  float f_1c, f_20, f_24, f_28;
  char pad_2c[0x104];
  short id_130;
  void vf06(Thing* p);
};
}

// FUNCTION: 005f54b0
void gaia::AIEntity::vf06(Thing* p)
{
  if (Resolve(&g_HandleTable[h_10 & 0xffff], h_10)) Release();
  if (p) h_10 = p->id_4;
  else h_10 = 0;
  p->SetOwner(owner_14);
  __declspec(align(16)) float v = Resolve(&g_HandleTable[p->h_60 & 0xffff], p->h_60)->f4c;
  f_20 = v;
  f_1c = v;
  f_24 = v;
  f_28 = v;
  id_130 = (short)p->id_4;
  Refresh();
}
