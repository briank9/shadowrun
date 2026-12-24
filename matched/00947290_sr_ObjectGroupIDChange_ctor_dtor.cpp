// STATUS: MATCH
// DOES: [Network] Creates the message that an object gets a new group number.
// NAME: sr::ObjectGroupIDChange::ObjectGroupIDChange
struct SotwChange {
  virtual ~SotwChange();
  char field_04;
  char pad_5[7];
  SotwChange();                                     // 0x938e00
};

struct AlignSrc {
  char pad_0[4];
  unsigned short v;
};

namespace sr {
struct EntityAlignmentChange : SotwChange {
  unsigned short field_c;
  unsigned field_10;
  EntityAlignmentChange(const AlignSrc* s, unsigned x);
  virtual ~EntityAlignmentChange() {}
};

// FUNCTION: 00947290
EntityAlignmentChange::EntityAlignmentChange(const AlignSrc* s, unsigned x) {
  field_c = s->v;
  field_10 = x;
  field_04 = 1;
}
}
