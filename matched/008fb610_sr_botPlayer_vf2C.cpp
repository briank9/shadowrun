// STATUS: MATCH
// DOES: [Bots] Takes the character away from a bot player and drops the AI that steered it.
// NAME: sr::botPlayer::ReleaseCharacter
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct RefStr {
    int p;
    RefStr(const wchar_t* s);   // 0x467320
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};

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

struct Obj {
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
  virtual void v34(); virtual void v35();
};

struct ResMgr {
    void Load(Obj* target, const RefStr& name);   // 0x4b8060
};
extern ResMgr* g_01277b18;

namespace sr {
struct srPlayer {
  char pad_0[0x118];
  unsigned handle;
  void vf2C(int a);   // 0x77cb60
};
struct botPlayer : srPlayer {
  char pad_11c[0x561 - 0x11c];
  bool flag;
  void vf2C(int a);
};

// FUNCTION: 008fb610
void botPlayer::vf2C(int a)
{
  srPlayer::vf2C(a);
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o) {
    o->v35();
    {
      RefStr name(L"");
      g_01277b18->Load(o, name);
    }
    handle = 0;
  }
  flag = false;
}
}
