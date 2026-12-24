// STATUS: MATCH
// DOES: [Map] Renews the lights and other data that depend on the map.
// NAME: sr::srWorld::RebuildMapData
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Buf {
  void* data; int count;
  Buf() : data(0), count(0) {}
  ~Buf() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct __declspec(align(16)) Result {
  Buf a; Buf b; int x; int y; int rest[58];
  Result() : x(0), y(0) {}
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void Fill(Result* r);                        // +0xc0
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Lookup {
  void Prepare(int mode);                              // 0x708ad0
  void RefreshAllEntries();                            // 0x706140
};
extern Lookup* g_lookup;                               // DAT_01942c1c

struct srWorld {
  char pad_0[0x9c];
  unsigned handle;
  void vf54();
};

// FUNCTION: 008f9bf0
void srWorld::vf54() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Lookup* l = g_lookup;
  l->Prepare(1);
  l->RefreshAllEntries();
  Result r;
  o->Fill(&r);
}
