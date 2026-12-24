// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Rendering] Clears a render target if it still has to be cleared.
// NAME: Elemental::RenderTargetManager::ClearIfNeeded
struct Rect { int l, t, r, b; };
struct Elem {
  char pad0[0x2c];
  char hasColor;          // +0x2c
  char hasZ;              // +0x2d
  char hasStencil;        // +0x2e
  char dirty;             // +0x2f
  char pad30[0x10];
  float color[4];         // +0x40 r,g,b,a
  float z;                // +0x50
  int pad54;
  int stencil;            // +0x58
  int x, y, w, h;         // +0x5c
  int pad6c[2];
  int f74;                // +0x74
  int f78;                // +0x78
  char pad7c[0x24];
};
struct Device {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void Clear(unsigned* color, float* z, int* stencil, Rect* r, int n);  // 0x70
  virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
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
  virtual void v5a(); virtual void v5b();
  virtual void Clear2(int a, int n, int b, float* color, float z, int stencil);  // 0x170
};
extern Device* g_device;
extern const float k255;


struct ElemList {
  int pad0;
  unsigned cur;           // +4
  Elem* elems;            // +8
  void Submit(unsigned idx);
};

// FUNCTION: 0053a920
void ElemList::Submit(unsigned idx) {
  Elem* e = &elems[idx];
  if (idx != cur && e->f78 > 0 && elems[cur].f78 > 0) {
  } else if (idx != cur && e->f78 > 0 && elems[cur].f78 == 0) {
    g_device->Clear2(0, e->f78, e->f74, e->color, e->z, e->stencil);
    e->dirty = 0;
    return;
  } else if (e->hasColor || e->hasZ || e->hasStencil) {
    float* c = e->color;
    unsigned col = ((((((unsigned)(c[3] * k255)) << 8) | ((unsigned)(c[0] * k255) & 0xff)) << 8
                    | ((unsigned)(c[1] * k255) & 0xff)) << 8) | ((unsigned)(c[2] * k255) & 0xff);
    Rect r;
    r.l = e->x;
    r.r = e->w + e->x;
    r.t = e->y;
    r.b = e->h + e->y;
    g_device->Clear(e->hasColor ? &col : 0, e->hasZ ? &e->z : 0, e->hasStencil ? &e->stencil : 0, &r, 1);
  }
  e->dirty = 0;
}
