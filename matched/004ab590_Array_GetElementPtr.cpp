// STATUS: MATCH
// Array_GetElementPtr: returns this->data + index*4, where the array object holds its data pointer at +0x0.
// FLAGS: /O1 /Oy- /Gy
struct ArrayRef {
  int* data;
  int GetElementPtr(int index);
};

// FUNCTION: 004ab590
int ArrayRef::GetElementPtr(int index) {
  ArrayRef* volatile self = this;
  int* d = self->data;
  return (int)(d + index);
}
