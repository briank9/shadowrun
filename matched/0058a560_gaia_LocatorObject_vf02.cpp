// STATUS: 75.0% register roles: original keeps this in esi and ar in edi; ours swaps them
struct Archive {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(void* p, unsigned int n);
};

void __stdcall Serialize_WriteSizeWord(Archive* ar, unsigned int sz);
void Archive_WriteWString(Archive* ar, void* s);

struct LocatorObject {
  char pad_0[0xc];
  int field_0c;
  int field_10;
  void vf02(Archive* ar, unsigned int sz);
};

// FUNCTION: 0058a560
void LocatorObject::vf02(Archive* ar, unsigned int sz) {
  Serialize_WriteSizeWord(ar, sz);
  Archive_WriteWString(ar, &field_0c);
  ar->Write(&field_10, 0x30);
}
