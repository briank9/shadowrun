// STATUS: MATCH
// DOES: [Physics] Calls Class_AppendTypedRecord (00ac8ce0) on the value at +0x78 of the object; used by Cmd_SendFlagsOrUpdateMotion and 18 more functions.
struct Class {
  void Class_AppendTypedRecord();
};
struct ClassHolder {
  char pad_0[0x78];
  Class* field_78;
  void Thunk_ClassAppendTypedRecord();
};

// FUNCTION: 00aa4660
void ClassHolder::Thunk_ClassAppendTypedRecord() {
  this->field_78->Class_AppendTypedRecord();
}
