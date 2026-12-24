// STATUS: MATCH
// DOES: [Game modes] Saves the settings of the capture-the-flag mode.
// NAME: sr::srGameTypeCTF::Save
// sr::srGameTypeCTF::vf02(stream, info): base serialize, then (when info->+0xc <= 0) writes the CTF state.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);              // +0x1c
};
struct Info { char pad_0[0xc]; int n; };
void __cdecl Stream_WriteU32(Stream* s, void* p);  // 0x4eaa50
void __cdecl Archive_WritePtr(Stream* s, void* p); // 0x4e9260

namespace sr {
struct srGameType {
  void vf02(Stream* s, Info* info);                // 0x753f70
};
struct srGameTypeCTF : srGameType {
  char pad_0[0x398];
  int i398;
  int p39c;
  __int64 t3a0[6];
  int i3d0;
  int u3d4, u3d8, u3dc, u3e0, u3e4;
  char pad_3e8[0x418 - 0x3e8];
  int i418, i41c, i420;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00767e20
void srGameTypeCTF::vf02(Stream* s, Info* info) {
  srGameType::vf02(s, info);
  if (info->n <= 0) {
    s->Write(&i418, 4);
    s->Write(&i41c, 4);
    s->Write(&i420, 4);
    s->Write(&i3d0, 4);
    s->Write(&i398, 4);
    Archive_WritePtr(s, &p39c);
    s->Write(&t3a0[0], 8);
    s->Write(&t3a0[1], 8);
    s->Write(&t3a0[4], 8);
    s->Write(&t3a0[5], 8);
    s->Write(&t3a0[2], 8);
    s->Write(&t3a0[3], 8);
    Stream_WriteU32(s, &u3d4);
    Stream_WriteU32(s, &u3d8);
    Stream_WriteU32(s, &u3dc);
    Stream_WriteU32(s, &u3e0);
    Stream_WriteU32(s, &u3e4);
  }
}
}
