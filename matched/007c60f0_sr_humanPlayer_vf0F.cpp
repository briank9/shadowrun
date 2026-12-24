// STATUS: MATCH
// DOES: [Player] Saves the player in a saved game: name of the character, view, camera position and effect.
// NAME: sr::humanPlayer::SaveGame
// sr::humanPlayer::vf0F: serialises a few fields to the stream param_2 (virtual Write at slot 7): an id from the
// object behind handle +0x11c (virtual slot 8), a byte and a Vec3 of the target behind handle +0x2e4, then an
// 8-byte pair from the resolved player's +0x458 block when its tree is under the global root.
struct Vec3 { float x, y, z; };
struct Pair { int a, b; };

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int n);
};
void __cdecl Archive_WriteWString(Stream* s, unsigned v);   // 0x4904b0

struct Target {
  char pad_0[0x7c];
  Vec3 pos;                                     // +0x7c
  char pad_88[0x48];
  unsigned char b_d0;                           // +0xd0
};
struct IdObj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual unsigned GetId();
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tree { char IsAncestorOf(int x); };      // 0x488ca0
struct Inner { int pad_0[4]; int i10; int i14; };
struct Block458 { Inner* Get(); };              // 0x539250
struct humanPlayer;
struct Res { humanPlayer* Resolve(); };         // 0x4dbae0
extern int g_DAT_01942fa4;

struct humanPlayer {
  char pad_0[0x8];
  Tree* tree_8;
  char pad_c[0x108 - 0xc];
  int field_108;
  char pad_10c[4];
  Res* field_110;
  char pad_114[0x11c - 0x114];
  unsigned field_11c;
  char pad_120[0x2e4 - 0x120];
  unsigned hRef_2e4;
  char pad_2e8[0x458 - 0x2e8];
  Block458 field_458;
  void vf0F(Stream* s, int unused);
};

// FUNCTION: 007c60f0
void humanPlayer::vf0F(Stream* s, int unused) {
  Target* t = (Target*)ResolveH(&g_HandleTable[hRef_2e4 & 0xffff], hRef_2e4);
  IdObj* io = (IdObj*)ResolveH(&g_HandleTable[field_11c & 0xffff], field_11c);
  Archive_WriteWString(s, io->GetId());
  unsigned char b = t->b_d0;
  s->Write(&b, 1);
  Vec3 v;
  v.x = t->pos.x;
  v.y = t->pos.y;
  v.z = t->pos.z;
  s->Write(&v, 0xc);
  Pair pr;
  pr.a = 0;
  pr.b = 0;
  humanPlayer* p = field_108 > 0 ? field_110->Resolve() : 0;
  if (p->tree_8->IsAncestorOf(g_DAT_01942fa4)) {
    Inner* in = p->field_458.Get();
    pr.a = in->i10;
    pr.b = in->i14;
  }
  s->Write(&pr, 8);
}
