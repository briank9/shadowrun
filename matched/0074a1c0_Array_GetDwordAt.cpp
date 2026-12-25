// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 4 of the object; used by CTeamListBase::Refresh.
// FUNCTION: 0074a1c0
struct Array {
  int field_0;
  int field_4;
  int GetDwordAt(int index);
};

int Array::GetDwordAt(int index) {
  return *(int*)((char*)this + 4 + index * 4);
}
