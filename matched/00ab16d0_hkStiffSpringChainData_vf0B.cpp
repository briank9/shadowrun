// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x1c of the object; virtual function 0B of hkStiffSpringChainData.
// NAME: hkStiffSpringChainData_GetValue_1c
struct Getter {
  char pad_0[0x1c];
  int field_1c;
  int ReturnField1C();
};

// FUNCTION: 00ab16d0
int Getter::ReturnField1C() {
  return field_1c;
}
