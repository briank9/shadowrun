// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Physics] Counts one more owner for both bodies of an action.
// NAME: hkBinaryAction_AddReferences
void __fastcall Refcount_IncrementIfFlagged(int p);

struct Obj_NotifyIfFieldsSet_O {
  char pad_0[0x18];
  int field_18;
  int field_1c;
  void NotifyIfFieldsSet();
};

// FUNCTION: 00c213c0
void Obj_NotifyIfFieldsSet_O::NotifyIfFieldsSet() {
  if (field_18 != 0) {
    Refcount_IncrementIfFlagged(field_18);
  }
  if (field_1c != 0) {
    Refcount_IncrementIfFlagged(field_1c);
  }
}
