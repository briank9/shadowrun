// STATUS: MATCH
// DOES: [Game modes] Tells whether the round may go into overtime: only when it is set and the flag is carried or away from its place.
// NAME: sr::srGameTypeCTF::MayGoToOvertime
struct Obj44C {
  bool HasValidHandle();
};
struct HandleTableX {
  Obj44C* Lookup();
};
namespace sr {
struct srGameTypeCTF {
  char pad_0[0x98];
  double time_98;
  char pad_1[0x3f1 - 0xa0];
  bool flag_3f1;
  char pad_2[0x408 - 0x3f2];
  HandleTableX ht_408;
  bool vf9F();
};
}
// FUNCTION: 00768780
bool sr::srGameTypeCTF::vf9F() {
  if (!(time_98 <= 0.0)) {
    if (flag_3f1 == false) return true;
    Obj44C* o = ht_408.Lookup();
    if (o != 0 && o->HasValidHandle()) return true;
  }
  return false;
}
