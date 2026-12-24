// STATUS: MATCH
// DOES: [Game modes] Saves an entry of the map list of a game type.
// NAME: Adept::GameTypeMapReference::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);   // slot 7
};
struct Version { int a, b, c, d; };

Stream* Stream_WriteU32(Stream* s, void* p);   // 0x4eaa50
Stream* Ser_4e7530(Stream* s, void* p);
Stream* Ser_4903a0(Stream* s, void* p);
Stream* Ser_4904b0(Stream* s, void* p);

namespace Adept {
struct Base {
  char pad_0[0xc];
  void Serialize(Stream* s, Version* v);   // 0x46df80
};
struct GameTypeMapReference : Base {
  char f_0c[8];   // +0x0c
  int f_14;       // +0x14
  int f_18;
  int f_1c;
  int f_20;
  int f_24;
  int f_28;
  int f_2c;
  int f_30;
  int f_34;
  int f_38;
  int f_3c;
  char f_40;
  char f_41;
  char f_42;
  char pad_43;
  int f_44;
  int f_48;
  void vf02(Stream* s, Version* v);
};
}

// FUNCTION: 0051f380
void Adept::GameTypeMapReference::vf02(Stream* s, Version* v) {
  Base::Serialize(s, v);
  if (v->d <= 0) {
    Stream_WriteU32(s, &f_24);
    Ser_4e7530(s, f_0c);
    Ser_4903a0(s, &f_2c);
    Ser_4903a0(s, &f_38);
    s->Write(&f_40, 1);
    s->Write(&f_41, 1);
    s->Write(&f_44, 4);
    Ser_4903a0(s, &f_34);
    Ser_4903a0(s, &f_14);
    Ser_4903a0(s, &f_30);
    s->Write(&f_42, 1);
    s->Write(&f_48, 4);
    Ser_4904b0(s, &f_18);
    Ser_4904b0(s, &f_1c);
    Stream_WriteU32(s, &f_28);
    s->Write(&f_3c, 4);
    Ser_4904b0(s, &f_20);
  }
}
