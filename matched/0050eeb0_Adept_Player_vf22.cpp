// STATUS: MATCH
// DOES: [Teams] Moves a player from his old team to a new one and tells his character.
// NAME: Adept::Player::SetTeam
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

struct Player;
struct Level {
  void ReleaseIfCheckTrue(Player* p);
  void InsertIfNotFlagged(Player* p);
};
struct Mgr {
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
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual int Count();  // 0xd0
  Level* FindLevelEntry(unsigned* key);
};
extern Mgr* g_mgr;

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
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void OnF0(unsigned* k);  // 0xf0
  virtual void v61(); virtual void v62();
  virtual void OnFC(unsigned* k);  // 0xfc
};

struct HandleC {
  unsigned h;
  Obj* Get();
};

struct Game { char pad[0x10d]; char flag; };
extern Game* g_game;

struct Player {
  char pad_0[0x118];
  unsigned handle;      // 0x118
  HandleC other;        // 0x11c
  char pad_120[8];
  unsigned key;         // 0x128
  void vf22(unsigned* src);
};

// FUNCTION: 0050eeb0
void Player::vf22(unsigned* src) {
  Mgr* m = g_mgr;
  if (m && m->Count() > 0) {
    Level* l = m->FindLevelEntry(&key);
    if (l) l->ReleaseIfCheckTrue(this);
  }
  unsigned* k = &key;
  *k = *src;
  if (m && m->Count() > 0) {
    Level* l = m->FindLevelEntry(k);
    if (l) l->InsertIfNotFlagged(this);
  }
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o) o->OnFC(k);
  if (g_game->flag) {
    Obj* p = other.Get();
    if (p) p->OnF0(k);
  }
}
