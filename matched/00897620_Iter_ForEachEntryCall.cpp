// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Deletes the waiting shots in all weapon updates for the network.
// NAME: sr::Weapon::ClearAllShots
struct Bits { void ClearAll(); };
struct Triple { int pad; Bits** begin; Bits** end; };
struct Sub { void CopyPairFrom(Triple* out); };
struct Owner {
  char pad_0[0x3a8];
  Sub sub;
  void Iter_ForEachEntryCall();
};
// FUNCTION: 00897620
void Owner::Iter_ForEachEntryCall() {
  Triple r;
  sub.CopyPairFrom(&r);
  Bits** cur = r.begin;
  Bits** end = r.end;
  while (cur != end) {
    Bits** t = cur;
    cur++;
    (*t)->ClearAll();
  }
}
