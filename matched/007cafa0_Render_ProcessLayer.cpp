// STATUS: MATCH
// DOES: [Rendering] Draws one full-screen effect from its material.
// NAME: FullScreenEffect_Draw
struct Rec { int f0; int f4; int f8; int fc; unsigned char f10; };
struct Ent { char pad_0[0x44]; int f44; };
struct Sub { Ent* Lookup(); };            // 0x5103e0
struct Tbl { char pad_0[0x40]; Sub m40; };
struct Info { char pad_0[0x24]; int* p24; };
struct Layer;
struct Item {
  char pad_0[0x40];
  Info* p40;
  void Init(Layer* l);                    // 0x554150
};
struct Hnd { Tbl* Get(); };               // 0x510430
struct Src;
struct Seg { int Compute(Layer* l, Item* i); };  // 0x560770
struct Src {
  char pad_0[0x70];
  Hnd h70;
  Seg* Check(int v);                      // 0x55fbf0
};
struct Device {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25();
  virtual void Set26(int a, int b, unsigned char c);   // 0x98
  virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
  virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a();
  virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v4a();
  virtual void Set4b(int v);                            // 0x12c
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50();
  virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a();
  virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual Rec* Get60();                                 // 0x180
};
extern Device* g_device;

void Table_GetIdAndFlag(Item* i, int z, int* out);                                   // 0x562db0
void Render_SubmitBatchLoop(Layer* l, int id, Item* i, int v, int a, int b, int c, int d); // 0x5630b0

struct Layer {
  Item* Alloc(int v);                                   // 0x5583f0
  Item* Build(Item* i, int z, Src* s, int seg);         // 0x55c7c0
  void ProcessLayer(Src* s);
};

// FUNCTION: 007cafa0
void Layer::ProcessLayer(Src* s)
{
  Seg* g = s->Check(0);
  if (!g) return;
  Item* it = Alloc(0);
  if (!it) return;
  it->Init(this);
  it = Build(it, 0, s, g->Compute(this, it));
  if (!it) return;
  it->Init(this);
  int v = *it->p40->p24;
  if (!v) return;
  Rec* r = g_device->Get60();
  Tbl* t = s->h70.Get();
  int id;
  Table_GetIdAndFlag(it, 0, &id);
  Ent* e = t->m40.Lookup();
  g_device->Set4b(e->f44);
  g_device->Set26(0, r->f4, r->f10);
  Render_SubmitBatchLoop(this, id, it, v, 0, 5, 0, 2);
}
