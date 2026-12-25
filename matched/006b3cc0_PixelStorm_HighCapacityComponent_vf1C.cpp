// STATUS: MATCH
// NAME: PixelStorm::HighCapacityComponent::KillAll
// DOES: [Particles] Removes all particles of a component at once and takes it out of the particle manager if it was running.
struct Mgr { void Release(struct Comp* c); };
extern Mgr* g_mgr;
struct Comp { char pad0[0x130]; unsigned short w130; char pad1[0x50 - 2]; unsigned flags; char pad2[0x204 - 0x184]; unsigned short w204, w206, w208; char pad3[0x260 - 0x20a]; unsigned char b260;
  void vf1C(); };
// FUNCTION: 006b3cc0
void Comp::vf1C() {
  if (flags & 1) g_mgr->Release(this);
  unsigned short v = w130;
  flags &= ~1u;
  b260 = 0;
  w206 = v;
  w208 = v;
  w204 = 0;
}
