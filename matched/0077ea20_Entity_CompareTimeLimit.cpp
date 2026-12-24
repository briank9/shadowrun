// STATUS: MATCH
// DOES: [Magic] Tells whether the player has enough essence for a magic.
// NAME: Player_HasEssenceForMagic
struct Limit { float Get(); };   // 0x87d020
struct HandleObj {
  virtual void h000();
  virtual void h001();
  virtual void h002();
  virtual void h003();
  virtual void h004();
  virtual void h005();
  virtual void h006();
  virtual void h007();
  virtual void h008();
  virtual void h009();
  virtual void h00a();
  virtual void h00b();
  virtual void h00c();
  virtual void h00d();
  virtual void h00e();
  virtual void h00f();
  virtual void h010();
  virtual void h011();
  virtual void h012();
  virtual void h013();
  virtual void h014();
  virtual void h015();
  virtual void h016();
  virtual void h017();
  virtual void h018();
  virtual void h019();
  virtual void h01a();
  virtual void h01b();
  virtual void h01c();
  virtual void h01d();
  virtual void h01e();
  virtual void h01f();
  virtual void h020();
  virtual void h021();
  virtual void h022();
  virtual void h023();
  virtual void h024();
  virtual void h025();
  virtual void h026();
  virtual void h027();
  virtual void h028();
  virtual void h029();
  virtual void h02a();
  virtual void h02b();
  virtual void h02c();
  virtual void h02d();
  virtual void h02e();
  virtual void h02f();
  virtual void h030();
  virtual void h031();
  virtual void h032();
  virtual void h033();
  virtual void h034();
  virtual void h035();
  virtual void h036();
  virtual void h037();
  virtual void h038();
  virtual void h039();
  virtual void h03a();
  virtual void h03b();
  virtual void h03c();
  virtual void h03d();
  virtual void h03e();
  virtual void h03f();
  virtual void h040();
  virtual void h041();
  virtual void h042();
  virtual void h043();
  virtual void h044();
  virtual void h045();
  virtual void h046();
  virtual void h047();
  virtual void h048();
  virtual void h049();
  virtual void h04a();
  virtual void h04b();
  virtual void h04c();
  virtual void h04d();
  virtual void h04e();
  virtual void h04f();
  virtual void h050();
  virtual void h051();
  virtual void h052();
  virtual void h053();
  virtual void h054();
  virtual void h055();
  virtual void h056();
  virtual void h057();
  virtual void h058();
  virtual void h059();
  virtual void h05a();
  virtual void h05b();
  virtual void h05c();
  virtual void h05d();
  virtual void h05e();
  virtual void h05f();
  virtual void h060();
  virtual void h061();
  virtual void h062();
  virtual void h063();
  virtual void h064();
  virtual void h065();
  virtual void h066();
  virtual void h067();
  virtual void h068();
  virtual void h069();
  virtual void h06a();
  virtual void h06b();
  virtual void h06c();
  virtual void h06d();
  virtual void h06e();
  virtual void h06f();
  virtual void h070();
  virtual void h071();
  virtual void h072();
  virtual void h073();
  virtual void h074();
  virtual void h075();
  virtual void h076();
  virtual void h077();
  virtual void h078();
  virtual void h079();
  virtual void h07a();
  virtual void h07b();
  virtual void h07c();
  virtual void h07d();
  virtual void h07e();
  virtual void h07f();
  virtual void h080();
  virtual void h081();
  virtual void h082();
  virtual void h083();
  virtual float GetTime();   // +0x210
  Limit* FindLimit(int id);   // 0x7d5fb0
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entity {
  char pad_0[0x11c];
  unsigned h;   // +0x11c
  bool Entity_CompareTimeLimit(int id);
};

// FUNCTION: 0077ea20
bool Entity::Entity_CompareTimeLimit(int id)
{
  HandleObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Limit* l = o ? o->FindLimit(id) : 0;
  if (l == 0) return false;
  float t = o->GetTime();
  return t >= l->Get();
}
