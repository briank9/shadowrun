// STATUS: MATCH
// DOES: [Network] Writes the joining of a player into a network packet.
// NAME: sr::PlayerAddedChange::Write
struct A160 { int a, b; };
struct A60 { int a, b; };
struct A10 { int a, b; };
struct A11e { short a; };
struct A100 { int a; };
struct Ab0 { int a, b; };

struct Stream {
  int pad;
  int mode;
  void Read(A160* p);
  void Write(A160* p);
  void Read(A60* p);
  void Write(A60* p);
  void Read(A10* p);
  void Write(A10* p);
  void Read(A11e* p);
  void Write(A11e* p);
  void Read(bool* p);
  void Write(bool* p);
  void Read(A100* p);
  void Write(A100* p);
  void Read(Ab0* p);
  void Write(Ab0* p);
  void Bits(void* p, int n);
  template <class T> void Ser(T* p) { if (mode == 2) Read(p); else Write(p); }
};

namespace sr {
struct PlayerAddedChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  char pad_4[0xc];
  A10 f10;
  char pad_18[0x48];
  A60 f60;
  char pad_68[0x48];
  Ab0 fb0;
  char pad_b8[0x48];
  A100 f100;
  int f104;
  bool f108;
  bool f109;
  bool f10a[9];
  bool f113[10];
  char pad_11d;
  A11e f11e;
  char pad_120[0x40];
  A160 f160;
};

// FUNCTION: 0094b9c0
void PlayerAddedChange::vf02(Stream* s) {
  s->Ser(&f160);
  s->Ser(&f60);
  s->Ser(&f10);
  s->Ser(&f11e);
  for (int i = 0; i < 10; i++) s->Ser(&f113[i]);
  for (int i = 0; i < 9; i++) s->Ser(&f10a[i]);
  s->Ser(&f108);
  if (!f108) s->Ser(&f100);
  int v = f104;
  s->Bits(&v, 0x20);
  s->Ser(&f109);
  if (!f109) s->Ser(&fb0);
}
}
