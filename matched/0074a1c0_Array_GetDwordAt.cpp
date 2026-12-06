// STATUS: MATCH
// FUNCTION: 0074a1c0
struct Array {
  int field_0;
  int field_4;
  int GetDwordAt(int index);
};

int Array::GetDwordAt(int index) {
  return *(int*)((char*)this + 4 + index * 4);
}
