// STATUS: MATCH
// DOES: [Game modes] Saves the settings of the extraction mode.
// NAME: sr::srGameTypeExtraction::Save
// sr::srGameTypeExtraction::vf02(stream, info): base serialize, then (when info->+0xc <= 0) writes the
// extraction state fields raw.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);              // +0x1c
};
struct Info { char pad_0[0xc]; int n; };
void __cdecl Stream_WriteU32(Stream* s, void* p);  // 0x4eaa50

namespace sr {
struct srGameType {
  void vf02(Stream* s, Info* info);                // 0x753f70
};
struct srGameTypeExtraction : srGameType {
  char pad_0[0x398];
  int i398; int pad39c;
  __int64 t3a0[10];
  char pad_3f0[0x42c - 0x3f0];
  int u42c, u430, u434, u438;
  int pad43c[2];
  int i444;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00764ea0
void srGameTypeExtraction::vf02(Stream* s, Info* info) {
  srGameType::vf02(s, info);
  if (info->n <= 0) {
    s->Write(&i444, 4);
    s->Write(&i398, 4);
    s->Write(&t3a0[0], 8);
    s->Write(&t3a0[1], 8);
    s->Write(&t3a0[2], 8);
    s->Write(&t3a0[3], 8);
    s->Write(&t3a0[4], 8);
    s->Write(&t3a0[5], 8);
    s->Write(&t3a0[6], 8);
    s->Write(&t3a0[7], 8);
    s->Write(&t3a0[8], 8);
    s->Write(&t3a0[9], 8);
    Stream_WriteU32(s, &u42c);
    Stream_WriteU32(s, &u430);
    Stream_WriteU32(s, &u434);
    Stream_WriteU32(s, &u438);
  }
}
}
