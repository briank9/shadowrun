// STATUS: MATCH
// DOES: [Game modes] Saves the settings of the deathmatch mode.
// NAME: sr::srGameTypeDeathMatch::Save
// sr::srGameTypeDeathMatch::vf02(stream, info): base serialize, then (when info->+0xc <= 0) writes the
// death-match state fields raw.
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
struct srGameTypeDeathMatch : srGameType {
  char pad_0[0x398];
  __int64 a398;
  __int64 t3a0[2];
  __int64 t3b0[6];
  char flag3e0; char pad_3e1[3];
  int u3e4;
  int i3e8;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00761f30
void srGameTypeDeathMatch::vf02(Stream* s, Info* info) {
  srGameType::vf02(s, info);
  if (info->n <= 0) {
    s->Write(&a398, 8);
    s->Write(&t3a0[0], 8);
    s->Write(&t3a0[1], 8);
    s->Write(&flag3e0, 1);
    Stream_WriteU32(s, &u3e4);
    s->Write(&t3b0[0], 8);
    s->Write(&t3b0[1], 8);
    s->Write(&t3b0[2], 8);
    s->Write(&t3b0[3], 8);
    s->Write(&t3b0[4], 8);
    s->Write(&t3b0[5], 8);
    s->Write(&i3e8, 4);
  }
}
}
