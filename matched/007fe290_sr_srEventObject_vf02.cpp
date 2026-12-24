// STATUS: MATCH
// DOES: [Effects] Saves the record of an object that an effect throws out: its resource, directions and speeds.
// NAME: sr::srEventObject::Save
// sr::srEventObject::vf02: serialise: base part (0x46df80), then (if the version's +0xc <= 0) the fields through the
// stream's virtual Write (slot 7).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int n);
};
struct Version { int a, b, c, d; };

namespace sr {
struct Base {
  char pad_0[0x10];
  void Serialize(Stream* s, Version* v);   // 0x46df80
};
struct srEventObject : Base {
  char f_10[8];      // +0x10
  char f_18[0xc];    // +0x18
  char f_24[0xc];    // +0x24
  int f_30;          // +0x30
  int f_34;          // +0x34
  int f_38;          // +0x38
  char f_3c[0xc];    // +0x3c
  bool f_48;         // +0x48
  void vf02(Stream* s, Version* v);
};
}

// FUNCTION: 007fe290
void sr::srEventObject::vf02(Stream* s, Version* v) {
  Base::Serialize(s, v);
  if (v->d <= 0) {
    s->Write(f_10, 8);
    s->Write(f_18, 0xc);
    s->Write(&f_30, 4);
    s->Write(f_24, 0xc);
    s->Write(&f_34, 4);
    s->Write(&f_38, 4);
    s->Write(f_3c, 0xc);
    s->Write(&f_48, 1);
  }
}
