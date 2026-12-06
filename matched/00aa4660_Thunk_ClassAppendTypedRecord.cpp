// STATUS: MATCH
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
