// STATUS: 87.5% prologue, frame and mov esp,ebp/pop match (flags /O2 /Oy- /Gy fix the length); original keeps data in ecx and index in edx (ours uses eax and ecx), ~20 source/signature variants tried
// Array_GetElementPtr: returns this->data + index*4, where the array object holds its data pointer at +0x0.
// FLAGS: /O2 /Oy- /Gy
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
