// STATUS: MATCH
// DOES: [Network] Returns the address of the part at offset 0xfb8 of the object.
struct Obj {
  void* GetSubobjectAt0xFB8();
};

// FUNCTION: 00680cd0
void* Obj::GetSubobjectAt0xFB8() {
  return (char*)this + 0xfb8;
}
