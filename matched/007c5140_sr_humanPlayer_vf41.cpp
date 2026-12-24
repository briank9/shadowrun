// STATUS: MATCH
// DOES: [Network] Updates who controls the character; in some matches also puts the camera at the place the character reports.
// NAME: sr::humanPlayer::UpdateCharacterControl
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
  virtual bool IsReady();   // +0x9c
  bool Obj_IsActiveOrGlobalFlag();
  char pad[0x3b8 - 4];
  int vec;   // +0x3b8
};

struct Target { void Vec3_SetPairAndZero(int* v); };
struct Table { Target* Table_LookupIdValue_4(); };

struct Game { char pad[0xb28]; unsigned flags; bool Test(int n) const { return ((flags >> n) & 1) != 0; } };
extern int g_mode;
extern Game* g_game;
void Sound_Lock();
void Sound_Unlock();

struct srPlayer {
  void srPlayer_vf41();
  char pad[0x11c];
  unsigned h;      // +0x11c
  char pad2[0x2e4 - 0x120];
  Table table;     // +0x2e4
};

struct humanPlayer : srPlayer {
  void vf41();
};

// FUNCTION: 007c5140
void humanPlayer::vf41()
{
  srPlayer_vf41();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o == 0) return;
  if (!o->Obj_IsActiveOrGlobalFlag()) return;
  if (!o->IsReady()) return;
  Sound_Lock();
  if (g_mode == 7 && g_game->Test(3)) {
    Target* t = table.Table_LookupIdValue_4();
    if (t) t->Vec3_SetPairAndZero(&o->vec);
  }
  Sound_Unlock();
}
