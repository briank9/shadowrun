// STATUS: MATCH
// DOES: [Audio] Saves the rule for one possible answer to a spoken line.
// NAME: sr::ReplyControlEntry::Save
// sr::ReplyControlEntry::Save: base part (0x46df80), then (if the version's +0xc <= 0) eight dwords +0xc..+0x28
// through the stream's virtual Write (slot 7).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int n);
};
struct Version { int a, b, c, d; };

namespace sr {
struct Base {
  char pad_0[0xc];
  void Serialize(Stream* s, Version* v);   // 0x46df80
};
struct ReplyControlEntry : Base {
  int f_c, f_10, f_14, f_18, f_1c, f_20, f_24, f_28;
  void Save(Stream* s, Version* v);
};
}

// FUNCTION: 008ac700
void sr::ReplyControlEntry::Save(Stream* s, Version* v) {
  Base::Serialize(s, v);
  if (v->d <= 0) {
    s->Write(&f_c, 4);
    s->Write(&f_10, 4);
    s->Write(&f_14, 4);
    s->Write(&f_18, 4);
    s->Write(&f_1c, 4);
    s->Write(&f_20, 4);
    s->Write(&f_24, 4);
    s->Write(&f_28, 4);
  }
}
