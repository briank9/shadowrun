// STATUS: MATCH
// NAME: gaia::LocatorObject::Save
// DOES: [Files] Writes a place with its name and its 48-byte placement to a stream; virtual function 2 of gaia::LocatorObject.
// ported from sister vf02 serializers (00832740, 0058b550): size-word writer is a base-class thiscall member
struct Archive {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(void* p, unsigned int n);
};

struct SzBase { void WriteSizeWord(Archive* ar, unsigned int sz); };
void Archive_WriteWString(Archive* ar, void* s);

struct LocatorObject : SzBase {
  char pad_0[0xc];
  int field_0c;
  int field_10;
  void vf02(Archive* ar, unsigned int sz);
};

// FUNCTION: 0058a560
void LocatorObject::vf02(Archive* ar, unsigned int sz) {
  SzBase::WriteSizeWord(ar, sz);
  Archive_WriteWString(ar, &field_0c);
  ar->Write(&field_10, 0x30);
}
