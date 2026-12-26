// STATUS: MATCH (automatch: twin of 0074a1c0)
// DOES: [Containers] Returns the value in the list entry chosen by the argument (4 bytes each, list at +0x04 of the object).
// NAME: Xui_List_GetEntryField_00b9af51
// FUNCTION: 00b9af51
struct Array {
  int field_0;
  int field_4;
  int GetDwordAt(int index);
};

int Array::GetDwordAt(int index) {
  return *(int*)((char*)this + 4 + index * 4);
}
