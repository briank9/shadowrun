// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (48 bytes each) in the list at +0x00 of the object; used by RagdollMotor_SetParams and 1 more function.
// FUNCTION: 00bd91c0
struct Array {
  char* base;
  char* ElementAddr48(int index);
};

char* Array::ElementAddr48(int index) {
  return base + index * 0x30;
}
