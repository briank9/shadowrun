// STATUS: ? (partial; header was wrongly MATCH)
// DOES: [Network] Works out how urgent the position of a character is for a client: a fixed value when this client has no mark, else as in the base class.
// NAME: sr::BipedPositionUpdate::UpdatePriority
extern int DAT_01104478;
struct Ent50 {
  char pad_0[0x50];
  int idx_50;
};

namespace sr {
struct NetUpdate {
  char pad_0[0x60];
  int field_60;
  void vf16(Ent50* p);
};

struct BipedPositionUpdate : NetUpdate {
  char pad_64[0x2b0 - 0x64];
  char arr_2b0[0x1000];
  void vf16(Ent50* p);
};
}

// FUNCTION: 0097d5b0
void sr::BipedPositionUpdate::vf16(Ent50* p) {
  if (this->field_60 != 0) {
    if (this->arr_2b0[p->idx_50 * 0x20 + 0x18] == 0) {
      this->field_60 = DAT_01104478;
    } else {
      NetUpdate::vf16(p);
    }
  }
  return;
}
