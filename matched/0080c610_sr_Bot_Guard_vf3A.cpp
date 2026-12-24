// STATUS: MATCH
// DOES: [AI] Returns how strongly guarding overrides other behaviours: more when the bot or its group carries or holds something.
// NAME: sr::Bot_Guard::GetPriority
struct Unit;
struct Info { char pad_0[0x1e3]; bool flag; };
struct Unit {
  virtual void b000();
  virtual void b001();
  virtual void b002();
  virtual void b003();
  virtual void b004();
  virtual void b005();
  virtual void b006();
  virtual void b007();
  virtual void b008();
  virtual void b009();
  virtual void b00a();
  virtual void b00b();
  virtual void b00c();
  virtual void b00d();
  virtual void b00e();
  virtual void b00f();
  virtual void b010();
  virtual void b011();
  virtual void b012();
  virtual void b013();
  virtual void b014();
  virtual void b015();
  virtual void b016();
  virtual void b017();
  virtual void b018();
  virtual void b019();
  virtual void b01a();
  virtual void b01b();
  virtual void b01c();
  virtual void b01d();
  virtual void b01e();
  virtual void b01f();
  virtual void b020();
  virtual void b021();
  virtual void b022();
  virtual void b023();
  virtual void b024();
  virtual void b025();
  virtual void b026();
  virtual void b027();
  virtual void b028();
  virtual void b029();
  virtual void b02a();
  virtual void b02b();
  virtual void b02c();
  virtual void b02d();
  virtual void b02e();
  virtual void b02f();
  virtual void b030();
  virtual void b031();
  virtual void b032();
  virtual void b033();
  virtual void b034();
  virtual void b035();
  virtual void b036();
  virtual void b037();
  virtual void b038();
  virtual void b039();
  virtual void b03a();
  virtual void b03b();
  virtual void b03c();
  virtual void b03d();
  virtual void b03e();
  virtual void b03f();
  virtual void b040();
  virtual void b041();
  virtual void b042();
  virtual void b043();
  virtual void b044();
  virtual void b045();
  virtual void b046();
  virtual void b047();
  virtual void b048();
  virtual void b049();
  virtual void b04a();
  virtual void b04b();
  virtual void b04c();
  virtual void b04d();
  virtual void b04e();
  virtual void b04f();
  virtual void b050();
  virtual void b051();
  virtual void b052();
  virtual void b053();
  virtual void b054();
  virtual void b055();
  virtual void b056();
  virtual void b057();
  virtual void b058();
  virtual void b059();
  virtual void b05a();
  virtual void b05b();
  virtual void b05c();
  virtual void b05d();
  virtual void b05e();
  virtual void b05f();
  virtual void b060();
  virtual void b061();
  virtual void b062();
  virtual void b063();
  virtual void b064();
  virtual void b065();
  virtual unsigned* GetTargetHandle();   // +0x198
  virtual void b067();
  virtual void b068();
  virtual void b069();
  virtual void b06a();
  virtual void b06b();
  virtual void b06c();
  virtual void b06d();
  virtual void b06e();
  virtual void b06f();
  virtual void b070();
  virtual void b071();
  virtual void b072();
  virtual void b073();
  virtual void b074();
  virtual void b075();
  virtual void b076();
  virtual void b077();
  virtual void b078();
  virtual void b079();
  virtual void b07a();
  virtual void b07b();
  virtual void b07c();
  virtual void b07d();
  virtual void b07e();
  virtual void b07f();
  virtual bool IsBusy();   // +0x200
  char pad_4[0x1d8 - 4];
  Info* info;   // +0x1d8
};
struct HandleEntry { Unit* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Unit* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Unit* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Unit* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Unit* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Bot_Guard {
  char pad_0[0x20];
  unsigned h;   // +0x20
  char pad_24[0x34 - 0x24];
  int result;   // +0x34
  int vf3A();
};

// FUNCTION: 0080c610
int Bot_Guard::vf3A()
{
  Unit* b = ResolveMid(&g_HandleTable[h & 0xffff], h);
  unsigned* ph = b->GetTargetHandle();
  Unit* t = ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
  if (!b->info->flag && (t == 0 || !t->IsBusy()))
    return result;
  return 1;
}
}
