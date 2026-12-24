// STATUS: MATCH
// DOES: [Rendering] Copies the drawn picture of a render target into its texture.
// NAME: Elemental::RenderTargetManager::ResolveTarget
struct Rect { int l, t, r, b; };
struct Tex { int a; int h; };
struct Obj { char pad[0x40]; Tex* a; Tex* b; };
struct Item {
  int id;                 // +0
  char pad4[0x2b];
  char dirty;             // +0x2f
  char pad30;
  char hasSub;            // +0x31
  char pad32[0xe];
  int sub[4];             // +0x40
  float f;                // +0x50
  int g[2];               // +0x54
  int x, y, w, h;         // +0x5c
  char pad6c[0x34];
};
struct Device {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v5a();
  virtual void Draw(int a, int tex, Rect* r, int b, int id, int* sub, float f, int* g, int c);  // 0x16c
};
extern Device* g_device;

struct ItemList {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual Obj* GetObj(int idx);   // 0x14
  int pad4;
  Item* items;                    // +8
  void Refresh(int idx, bool flag, int unused);
};

// FUNCTION: 0053ae30
void ItemList::Refresh(int idx, bool flag, int unused) {
  Item* it = &items[idx];
  it->dirty = 1;
  Obj* o = GetObj(idx);
  if (o) {
    Rect r;
    r.l = it->x;
    r.t = it->y;
    r.r = it->w + it->x;
    r.b = it->h + it->y;
    int* sub = it->hasSub ? it->sub : 0;
    Tex* t = o->b ? o->b : o->a;
    g_device->Draw(0, t->h, flag ? 0 : &r, 0, it->id, sub, it->f, it->g, 0);
  }
}
