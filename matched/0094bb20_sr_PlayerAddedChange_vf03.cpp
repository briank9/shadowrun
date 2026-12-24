// STATUS: MATCH
// DOES: [Network] Reads the joining of a player from a network packet.
// NAME: sr::PlayerAddedChange::Read
struct Stream {
  int pad_0;
  int mode;
  void ReadA(void* p);
  void WriteA(void* p);
  void ReadB(void* p);
  void WriteB(void* p);
  void ReadC(void* p);
  void WriteC(void* p);
  void ReadD(void* p);
  void WriteD(void* p);
  void ReadBool(bool* p);
  void WriteBool(bool* p);
  void ReadE(void* p);
  void WriteE(void* p);
  void Bits(void* p, int n);
  void ReadF(void* p);
  void WriteF(void* p);
  void SerA(void* p) { if (mode == 2) ReadA(p); else WriteA(p); }
  void SerB(void* p) { if (mode == 2) ReadB(p); else WriteB(p); }
  void SerC(void* p) { if (mode == 2) ReadC(p); else WriteC(p); }
  void SerD(void* p) { if (mode == 2) ReadD(p); else WriteD(p); }
  void SerBool(bool* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
  void SerE(void* p) { if (mode == 2) ReadE(p); else WriteE(p); }
  void SerF(void* p) { if (mode == 2) ReadF(p); else WriteF(p); }
};

namespace sr {
struct PlayerAddedChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03(Stream* s);
  char pad_4[0xc];
  char f10[0x50];
  char f60[0x50];
  char fb0[0x50];
  char f100[4];
  int f104;
  bool f108;
  bool f109;
  bool f10a[9];
  bool f113[10];
  char pad_11d;
  char f11e[0x42];
  char f160[8];
};

// FUNCTION: 0094bb20
void PlayerAddedChange::vf03(Stream* s) {
  s->SerA(f160);
  s->SerB(f60);
  s->SerC(f10);
  s->SerD(f11e);
  for (int i = 0; i < 10; i++) s->SerBool(&f113[i]);
  for (int i = 0; i < 9; i++) s->SerBool(&f10a[i]);
  s->SerBool(&f108);
  if (!f108) s->SerE(f100);
  s->Bits(&f104, 0x20);
  s->SerBool(&f109);
  if (!f109) s->SerF(fb0);
}
}
