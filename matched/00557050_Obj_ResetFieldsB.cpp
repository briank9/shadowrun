// STATUS: MATCH
// DOES: [Rendering] Draws all things of which only the depth is needed.
// NAME: Elemental::Snapshot::DrawDepthItems
// Obj_ResetFieldsB: if there are passes, save FP state, upload pass constants, then per pass set device states.
typedef void (__stdcall* SetVSFn)(void*, int, const void*, int);
struct IDev9 { void** vt; };

struct Entry {               // 0x90 bytes
  int a00[0x70 / 4];
  int a70, a74, a78, a7c, a80, a84, a88, a8c;
};

struct Device {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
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
  virtual void Set90(int a, int b);
  virtual void v37();
  virtual void Set98(int a, int b, int c);
  virtual void v39();
  virtual void SetA0(int a, int b, int c, int d, int e);
  IDev9* d3d;               // +4
};

struct FpMgr { void Save(void* o); };   // 0x57edd0
extern FpMgr* g_fpmgr;                  // 0x1279be8
extern Device* g_dev;                   // 0x127967c

typedef void (__thiscall* Fn2)(void*, int, int);
typedef void (__thiscall* Fn3)(void*, int, int, int);
typedef void (__thiscall* Fn5)(void*, int, int, int, int, int);

struct Obj {
  char pad[0x28c];
  int count;          // +0x28c
  int pad290;
  Entry* entries;     // +0x294
  void ResetFieldsB();
};

static inline void** Vt(void* p) { return *(void***)p; }

// FUNCTION: 00557050
void Obj::ResetFieldsB() {
  int n = count;
  if (n != 0) {
    g_fpmgr->Save(this);
    Entry* e = entries;
    IDev9* d = g_dev->d3d;
    ((SetVSFn)d->vt[0x178 / 4])(d, 0, &e->a00[0x30 / 4], 4);
    do {
      --n;
      g_dev->Set90(e->a74, e->a7c);
      g_dev->Set98(0, e->a70, e->a8c);
      ((SetVSFn)d->vt[0x178 / 4])(d, 4, e, 3);
      g_dev->SetA0(e->a78, 0, e->a80, e->a84, e->a88);
      e++;
    } while (n != 0);
  }
}
