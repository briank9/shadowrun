// STATUS: MATCH
// NAME: sr::srGameTypeMasterEntry::Save
// DOES: [Game logic] Saves the entry: writes the version and, when that is 0 or less, the 8 bytes at offset 0x10 and the reference to the game mode; virtual function 2 of sr::srGameTypeMasterEntry.
// ported from sister vf02 serializers (00832740, 0058b550): size-word writer is a base-class thiscall member
struct HdrB { char pad_0[0xc]; int count; };
struct SerB {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);
};
struct SzBase { void WriteSizeWord(SerB* s, HdrB* h); };
struct Inner18B { void Process(SerB* s, HdrB* h); };
struct GameTypeMasterEntryB : SzBase {
  char pad_0[0x10];
  char field_10[8];
  Inner18B* field_18;
  void vf02(SerB* p2, HdrB* p3);
};
// FUNCTION: 008bd110
void GameTypeMasterEntryB::vf02(SerB* p2, HdrB* p3) {
  SzBase::WriteSizeWord(p2, p3);
  if (p3->count <= 0) {
    p2->Write(field_10, 8);
    field_18->Process(p2, p3);
  }
}
