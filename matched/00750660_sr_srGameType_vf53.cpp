// STATUS: MATCH
// DOES: [Game modes] Runs the step of the base class; when the statistics screen is not on top, clears the flag at offset 0x38d and calls virtual function 163 with 1; virtual function 83 of sr::srGameType and 4 more classes.
// FUNCTION: 00750660
struct srGameType {
  void* vftable;
  char pad_4[0x389];
  char field_38d;
  void vf53();
};
namespace Adept { struct GameTypeRounds { void vf53(); }; }
char Gate_QueryIfReady();

void srGameType::vf53() {
  char cVar1;
  Adept::GameTypeRounds* base = (Adept::GameTypeRounds*)this;
  base->vf53();
  cVar1 = Gate_QueryIfReady();
  if (cVar1 == 0) {
    this->field_38d = 0;
    typedef void (__thiscall *Fn)(srGameType*, int);
    ((Fn)(((void**)this->vftable)[0xa3]))(this, 1);
  }
}
