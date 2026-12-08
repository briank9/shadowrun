// STATUS: 57.9% register roles swapped: original keeps this in esi and the second param in edi (ours the reverse)
struct HdrB { char pad_0[0xc]; int count; };
struct SerB {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);
};
void __stdcall Serialize_WriteSizeWord(SerB* s, HdrB* h);
struct Inner18B { void Process(SerB* s, HdrB* h); };
struct GameTypeMasterEntryB {
  char pad_0[0x10];
  Inner18B* field_18;
  void vf02(SerB* p2, HdrB* p3);
};
// FUNCTION: 0x008bd110
void GameTypeMasterEntryB::vf02(SerB* p2, HdrB* p3) {
  Serialize_WriteSizeWord(p2, p3);
  if (p3->count <= 0) {
    p2->Write((char*)this + 0x10, 8);
    field_18->Process(p2, p3);
  }
}
