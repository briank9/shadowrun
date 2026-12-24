// STATUS: MATCH
// DOES: [Map] Saves the data of a map for the capture the flag mode.
// NAME: sr::srMissionCTF::Save
// sr::srMissionCTF::vf02 (Save): base save, then (unless the record has errors) the team/flag fields.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int n);       // slot 7 (0x1c)
};
struct Rec {
  char pad_0[0xc];
  int count;                                       // +0xc
};
struct Saved {
  void Save(Stream* s, Rec* r);                    // 0x46e150
};

namespace sr {
struct srMission {
  void vf02(Stream* s, Rec* r);                    // 0x8b6850
};
struct srMissionCTF : srMission {
  char pad_0[0x200];
  char f_200[8];                                   // +0x200
  char f_208[8];                                   // +0x208
  char f_210[8];                                   // +0x210
  char pad_218[0x18];
  char f_230[0xc];                                 // +0x230
  int pad_23c;
  char f_240[8];                                   // +0x240
  Saved* a_248;                                    // +0x248
  Saved* b_24c;                                    // +0x24c
  char f_250[0xc];                                 // +0x250
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 008b58c0
void srMissionCTF::vf02(Stream* s, Rec* r)
{
  srMission::vf02(s, r);
  if (r->count > 0) return;
  s->Write(f_240, 8);
  s->Write(f_250, 0xc);
  a_248->Save(s, r);
  b_24c->Save(s, r);
  s->Write(f_200, 8);
  s->Write(f_208, 8);
  s->Write(f_210, 8);
  s->Write(f_230, 0xc);
}
}
