// STATUS: MATCH
// DOES: [Weapons] Makes the weapon in the present slot not active and, when the flag at offset 0xdb0 is set, sets the bit 8 at offset 0xdcc; virtual function 145 of sr::Biped and 1 more class.
struct Actor { void SetActiveFlag(int v); };
struct Table { Actor* Lookup(); };
namespace sr {
struct Biped {
  void vf91();
};
}
// FUNCTION: 0093ff00
void sr::Biped::vf91() {
  unsigned char idx = *((unsigned char*)this + 0x833);
  if (idx < 4) {
    Table* t = (Table*)((char*)this + 4 * (unsigned)idx + 0x838);
    Actor* a = t->Lookup();
    if (a != 0) {
      a->SetActiveFlag(0);
      if (*((char*)this + 0xdb0) != 0) {
        *((unsigned*)((char*)this + 0xdcc)) |= 8;
      }
    }
  }
}
