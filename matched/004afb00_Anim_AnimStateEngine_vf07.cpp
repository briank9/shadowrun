// STATUS: MATCH
// DOES: [Animation] Stops the running transition and frees all states and transitions.
// NAME: Anim::AnimStateEngine::Release
// Anim::AnimStateEngine::vf07: releases the +0x64 object, the four pointer arrays (only when +0x4c is null),
// then the +0x4c object, and tail-calls TestNode::vf07.
struct Obj { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Release(); };
struct Own { virtual void s0(); virtual void s1(); virtual void Delete(int); };
struct Tgt {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
  virtual void Detach(int);   // +0x74
};
struct PArr { Obj** items; int count; };

struct TestNode { void vf07(); };   // 0x46d8c0
namespace Anim {
struct AnimStateEngine : TestNode {
  char pad_0[0x2c];
  PArr a2c;     // +0x2c
  PArr a34;     // +0x34
  PArr a3c;     // +0x3c
  PArr a44;     // +0x44
  Own* own;     // +0x4c
  char pad_50[0x64 - 0x50];
  Tgt* tgt;     // +0x64
  void vf07();
};

// FUNCTION: 004afb00
void AnimStateEngine::vf07() {
  if (tgt) {
    tgt->Detach(0);
    tgt = 0;
  }
  if (!own) {
    int i;
    for (i = 0; i < a34.count; i++) {
      if (a34.items[i]) { a34.items[i]->Release(); a34.items[i] = 0; }
    }
    for (i = 0; i < a3c.count; i++) {
      if (a3c.items[i]) { a3c.items[i]->Release(); a3c.items[i] = 0; }
    }
    for (i = 0; i < a44.count; i++) {
      if (a44.items[i]) { a44.items[i]->Release(); a44.items[i] = 0; }
    }
    for (i = 0; i < a2c.count; i++) {
      if (a2c.items[i]) { a2c.items[i]->Release(); a2c.items[i] = 0; }
    }
  }
  if (own) own->Delete(1);
  own = 0;
  TestNode::vf07();
}
}
