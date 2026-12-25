// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 4 of the object plus 0x3e80; used by Netlib::DyconetConnection::UpdateBandwidthControl.
// Thiscall getter: returns this->field_4 + 16000.
// FUNCTION: 00661b30
struct Obj {
  char pad_0[4];
  int field_4;
  int GetOffsetPlus16000();
};

int Obj::GetOffsetPlus16000() {
  return field_4 + 16000;
}
