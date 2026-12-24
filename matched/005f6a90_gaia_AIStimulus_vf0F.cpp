// STATUS: MATCH
// DOES: [AI] Tells the mood of an AI about a second kind of event that happened to a friend; it differs when the other object is active.
// NAME: gaia::AIStimulus::OnSecondFriendEventBySource
struct Cache { bool IsEntryTypeTwo(int k); };
struct HObj { char pad_0[0xc8]; char flag; };
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Stim {
  char pad_0[0x1c];
  unsigned h;            // +0x1c
  char pad_20[0x124];
  Cache cache;           // +0x144
};

struct Listener {
  virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3();
  virtual void Notify(int code, Stim* s);   // +0x10
};

struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54();
  virtual int GetKey();   // +0x154
  char pad_4[0x180];
  Listener* listener;     // +0x184
};

namespace gaia {
struct AIStimulus {
  void* vt;
  int f4;
  Owner* owner;   // +0x8
  void vf0F(Stim* s);
};

// FUNCTION: 005f6a90
void AIStimulus::vf0F(Stim* s)
{
  if (s->cache.IsEntryTypeTwo(owner->GetKey())) {
    unsigned h = s->h;
    HObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o != 0 && o->flag != 0) {
      owner->listener->Notify(10, s);
      return;
    }
    owner->listener->Notify(7, s);
  }
}
}
