// STATUS: 20.2% structure/size (756 bytes) right; this/target registers swapped (esi/edi), body after jump table not compared
struct Vec3 { float x, y, z; };
struct YawPitch { float a, pitch, dist; };
struct Buf { int d[3]; };
struct Selector { void* GetBuf(Buf* b); };   // 0x5bd860 (thiscall, push arg)
struct Ang { YawPitch* Get(); };             // 0x802640
struct Tm { char pad0[0x30]; double now; char pad1[0x1e8 - 0x38]; double last; };
struct Cache { Tm* Resolve(); };             // 0x5988c0
struct V180 { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Check(float f); };
struct V88 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
             virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void Set(int a); };
struct Owner;
struct Mgr { void SetParams(int a, int b, int c, float f1, float f2); };   // 0x952c10
struct OwnerBase {
  virtual void v00();
};
struct Owner {
  virtual void v0();
};
struct Self;
struct OwnerObj {
  char pad[0x88 - 4];
  V88* p88;
  char pad2[0x180 - 0x8c];
  V180* p180;
  char pad3[0x1d8 - 0x184];
  Mgr* mgr;
  char pad4[0x484 - 0x1dc];
  float thresh;
  virtual void dummy();
  Cache* GetCache();
};
void __stdcall ResetMode(int mode);   // 0x5f7660
struct Emo {
  virtual void vf00();
  OwnerObj* owner;
  void vf06(int mode, int unk, Selector* target);
};
// FUNCTION: 00959200
void Emo::vf06(int mode, int unk, Selector* target) {
  Selector* t = 0;
  ResetMode(mode);
  OwnerObj* o = owner;
  Mgr* m = o->mgr;
  Buf b3, b5;
  if (target) t = target;
  switch (mode) {
  case 3:
    if (t) {}
    if (o->p180->Check(0.2f)) { m->SetParams(0x2c, 4, 1, 1.0f, 1.0f); return; }
    if (t) {
      YawPitch* yp = ((Ang*)t->GetBuf(&b3))->Get();
      if (yp->pitch > 1.5707964f) { m->SetParams(0x22, 4, 1, 1.0f, 1.0f); return; }
      if (-1.5707964f > yp->pitch) { m->SetParams(0x21, 4, 1, 1.0f, 1.0f); return; }
      m->SetParams(0x20, 4, 1, 1.0f, 1.0f); return;
    }
    m->SetParams(0x20, 4, 1, 1.0f, 1.0f); return;
  case 5:
    if (t) {
      YawPitch* yp = ((Ang*)t->GetBuf(&b5))->Get();
      int id;
      if (yp->pitch > 1.5707964f) id = (yp->dist > 15.0f) ? 0x1c : 0x1f;
      else if (-1.5707964f > yp->pitch) id = (yp->dist > 15.0f) ? 0x1b : 0x1e;
      else id = (yp->dist > 15.0f) ? 0x1a : 0x1d;
      m->SetParams(id, 3, 1, 1.0f, 1.0f); return;
    }
    m->SetParams(0x1a, 3, 1, 1.0f, 1.0f); return;
  case 6:
    m->SetParams(0xc, 2, 1, 1.0f, 1.0f); return;
  case 2:
    o->p88->Set(0);
    m->SetParams(4, 2, 1, 1.0f, 1.0f); return;
  case 1:
    m->SetParams(3, 1, 1, 1.0f, 1.0f); return;
  case 4: {
    Tm* tm = o->GetCache()->Resolve();
    if (tm->now - tm->last < (double)owner->thresh) { m->SetParams(7, 5, 1, 1.0f, 1.0f); return; }
    tm->last = tm->now;
    m->SetParams(8, 5, 1, 1.0f, 1.0f); return;
  }
  }
}