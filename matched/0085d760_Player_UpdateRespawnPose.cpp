// STATUS: MATCH
// DOES: [Network] Probably: notes which player an update belongs to: the one who controls the object, else this machine.
// NAME: sr::NetUpdate::UpdateOwner
// Player_UpdateRespawnPose
struct Tree { bool Tree_IsAncestorOf(int); };
struct Obj { char pad[8]; Tree* tree; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Entry;
struct EH { int d; Entry* Get(); };
struct Holder { char pad[0xf90]; EH e; };
struct HH { int d; Holder* Get(); };
struct Owner { char pad[0x44c]; HH h; };

struct Hnd {
  unsigned h;
  __forceinline Obj* Get() {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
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
  Owner* ResolveSelf();
};

struct Pair { int a, b; };
struct Base { Pair p; };
struct Other { char pad[0x48]; };
struct Der : Other, Base {};
struct Glob { char pad[0x48]; Der d; };
extern Glob* g_glob;
extern int g_treeA;
extern int g_treeB;

void RenderAudio();
void Network_CheckLockHoldTime();

struct Entry { char pad[0xb0]; int init; };

struct Pose {
  char pad_0[4];
  bool flag;              // +0x14
  char pad_5[0x43];
  Pair p;                 // +0x58
  void Obj_CopyInitFields(int* src);
};

struct Player {
  char pad_0[9];
  bool a;   // +9
  bool b;   // +a
  char pad_b[5];
  Pose pose;      // +0x10
  char pad_60[0x190 - 0x60];
  Hnd hnd;        // +0x190
  void UpdateRespawnPose(int);
};

// FUNCTION: 0085d760
void Player::UpdateRespawnPose(int) {
  if (a || b) {
    RenderAudio();
    Pose* ps = &pose;
    Der* dd = &g_glob->d;
    Base* bs = dd;
    ps->p = bs->p;
    ps->flag = false;
    Network_CheckLockHoldTime();
    Obj* o = hnd.Get();
    if (o) {
      Holder* x;
      if (o->tree->Tree_IsAncestorOf(g_treeA)) {
        x = (Holder*)hnd.ResolveSelf();
      } else {
        if (!o->tree->Tree_IsAncestorOf(g_treeB)) return;
        Owner* ow = hnd.ResolveSelf();
        x = ow->h.Get();
        if (!x) return;
      }
      Entry* e = x->e.Get();
      if (e) ps->Obj_CopyInitFields(&e->init);
    }
  }
}
