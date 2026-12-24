// STATUS: MATCH
// DOES: [Input] Probably: starts the vibration of the controller asked for in this frame, or stops it; none with mouse and keyboard or when switched off in the profile.
// NAME: sr::humanPlayer::UpdateRumble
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

struct Obj { char Check(); };

struct CacheEntry { char pad[0x39]; char flag; };
struct Cache { CacheEntry* GetOrCreate(int* id); };
extern Cache g_cache;
extern int g_cacheTable[];

struct V2 { float x, y; };

struct Mgr {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14x(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual void Notify2(int r);
  virtual void Notify(int r);
};
extern Mgr* g_mgr;

struct VBase {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual int GetId0();
};

struct Thing {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual int GetId(float x, float y);
  char pad_4[0x100 - 4];
  int id;
  char pad_104[0x11c - 0x104];
  unsigned handle;
  char pad_120[0x6a4 - 0x120];
  bool pending;
  char pad_6a5[3];
  V2 pos;
  void ResetAndNotifyState();
};

// FUNCTION: 007c5440
void Thing::ResetAndNotifyState() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o && o->Check() == 1)
    pending = false;
  if (g_cacheTable[id] != 0 && g_cache.GetOrCreate(&id)->flag == 0)
    pending = false;
  if (pending) {
    g_mgr->Notify2(GetId(pos.x, pos.y));
    pending = false;
  } else {
    g_mgr->Notify(((VBase*)this)->GetId0());
  }
  pos.x = 0.0f;
  pos.y = 0.0f;
}
