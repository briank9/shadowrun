// STATUS: MATCH
// DOES: [Tech] Updates the enhanced reflexes and ends them when their time is up.
// NAME: sr::Reflexes::Update
struct HObj { char pad_0[0xbb8]; bool flag; bool Check(); };
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct ReflexBase {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void End(int a);   // +0xa4
  void vf16(float dt);
};
struct Reflexes : ReflexBase {
  char pad_4[0x28 - 4];
  unsigned h2;     // +0x28
  bool b2c;        // +0x2c
  char pad_2d[0x48 - 0x2d];
  float timer;     // +0x48
  void vf16(float dt);
};

// FUNCTION: 00863ce0
void Reflexes::vf16(float dt)
{
  ReflexBase::vf16(dt);
  HObj* o = Resolve(&g_HandleTable[h2 & 0xffff], h2);
  if (b2c)
    o->flag = false;
  if (o->Check() && b2c && timer > 0.0f) {
    timer -= dt;
    if (timer <= 0.0f)
      End(0);
  }
}
}
