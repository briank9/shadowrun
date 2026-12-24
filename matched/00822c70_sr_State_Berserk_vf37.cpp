// STATUS: MATCH
// DOES: [AI] Ends the rage of an AI character.
// NAME: sr::State_Berserk::Leave
namespace gaia { struct State_nullLower { void vf37(); }; }
struct Timer { void Timer_AdvanceMaxClamped(double d); };
struct Ent { char pad_0[0x1d8]; Timer* tm; };
struct Tbl { char pad_0[0x25]; Ent* Table_LookupByLow16B(); };
namespace sr {
struct State_Berserk : gaia::State_nullLower {
  char pad_0[0x20];
  Tbl tbl;
  bool f45;
  char pad_1;
  bool f47;
  bool f48;
  void vf37();
};
}
// FUNCTION: 00822c70
void sr::State_Berserk::vf37() {
  gaia::State_nullLower::vf37();
  if (!f47 && f45) {
    Ent* e = tbl.Table_LookupByLow16B();
    e->tm->Timer_AdvanceMaxClamped(0.25);
  }
  f48 = false;
  f47 = false;
}
