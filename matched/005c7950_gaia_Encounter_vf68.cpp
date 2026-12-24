// STATUS: MATCH
// DOES: [AI] Moves an AI from its squad to another one and takes over the start behaviours of the new squad.
// NAME: gaia::AI::SetSquad
// gaia::Encounter::vf68: detach from the old owner (handle +0xc4), attach to the new one and copy its data.
struct Obj;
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

struct Encounter;
struct VT {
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
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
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
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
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
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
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
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void AddEncounter(struct Encounter* e); // 0x13c
  virtual void RemoveEncounter(struct Encounter* e); // 0x140
  virtual void v51();
  virtual void v52(); // 0x148
  virtual void v53();
  virtual bool IsX(); // 0x150
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual unsigned* GetH194(); // 0x194
  virtual unsigned* GetH198(); // 0x198
};
struct Obj : VT {};
struct Hnd {
  unsigned h;
  Obj* Get();                                       // 0x5988c0
};
struct WS {
  wchar_t* s;
  bool IsBlank();                                   // 0x466dc0
  void Assign(WS* p);                               // 0x4012a8
};
struct HBase : VT {
  unsigned handle;
};
struct Target : HBase {
  char pad_8[0x19c - 8];
  WS name19c;
  WS name1a0;
};

struct HndT { unsigned h; void operator=(HBase* p) { if (p) h = p->handle; else h = 0; } };
struct Encounter : VT {
  char pad_4[0xbc - 4];
  unsigned m_bc;
  Hnd m_c0;
  HndT m_c4;
  char pad_c8[0x118 - 0xc8];
  WS m_118;
  WS m_11c;
  int m_120;
  int m_124;
  void vf68(Target* p);
};

// FUNCTION: 005c7950
void Encounter::vf68(Target* p) {
  Obj* o = Resolve(&g_HandleTable[m_c4.h & 0xffff], m_c4.h);
  bool flag = false;
  if (o) {
    o->RemoveEncounter(this);
    flag = !IsX();
  }
  if (p) {
    p->AddEncounter(this);
    m_c0.h = *p->GetH198();
    m_bc = *m_c0.Get()->GetH194();
    if (!p->name19c.IsBlank())
      m_118.Assign(&p->name19c);
    if (!p->name1a0.IsBlank())
      m_11c.Assign(&p->name1a0);
    m_120 = 0;
    m_124 = 0;
    if (flag)
      m_c0.Get()->v52();
    }
  m_c4 = p;
}
