// STATUS: MATCH
// DOES: [Animation] Returns the value at +0x08 of the object; virtual function 02 of hkBinaryPackfileReader::BinaryPackfileData and 1 more class.
// NAME: GetValue_08_00b48650
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 00b48650
int Get::Field0x08() {
  return field_8;
}
