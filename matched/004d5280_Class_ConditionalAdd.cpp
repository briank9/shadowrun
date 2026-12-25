// STATUS: MATCH
// DOES: [Network] Transfers a number that is often empty: one bit tells whether it is 0x80000000, and only another value is transferred in full.
struct Bitstream {
  void* vptr;
  int mode;
  void ReadBool(bool& value);
  void AppendBit(bool& value);
  void ReadValue(unsigned& value);
  void WriteValue(const unsigned& value);
  void Class_ConditionalAdd(unsigned& value);
};

// FUNCTION: 004d5280
void Bitstream::Class_ConditionalAdd(unsigned& value) {
  if (mode == 2) {
    bool empty;
    ReadBool(empty);
    if (!empty) ReadValue(value);
  } else {
    bool empty = value == 0x80000000;
    AppendBit(empty);
    if (!empty) WriteValue(value);
  }
}
