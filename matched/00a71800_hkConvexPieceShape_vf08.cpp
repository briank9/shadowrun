// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x1c of the object; virtual function 08 of hkConvexPieceShape.
// NAME: hkConvexPieceShape_GetValue_1c
struct Getter {
  char pad_0[0x1c];
  int field_1c;
  int ReturnField1C();
};

// FUNCTION: 00a71800
int Getter::ReturnField1C() {
  return field_1c;
}
