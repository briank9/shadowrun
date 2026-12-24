// STATUS: MATCH
// DOES: [Network] Reads or writes a change about the connection state of a machine.
// NAME: Netlib::DyconetClientTransaction::Serialize
struct Stream {
  int f0;
  int mode;
  void ReadRes(void* p);        // 0x659320
  void WriteRes(void* p);       // 0x659310
  void ReadW5(void* p);         // 0x62ed70
  void WriteW5(void* p);        // 0x62eb40
  void ReadDword(void* p);      // 0x65d2a0
  void WriteDword(void* p);     // 0x65d250
  void Read63(void* p);         // 0x66a2f0
  void Write63(void* p);        // 0x66a2e0
  void Read20(void* p);         // 0x62f0d0
  void Write20(void* p);        // 0x62ecf0
  void ReadSlot2(void* p);      // 0x62fa70
  void WriteSlot2(void* p);     // 0x62fa60
  void Ser130(void* p);         // 0x645e20
  void Fetch32(void* p);        // 0x65d930
  void Flush32(void* p);        // 0x65d920
  void Res(void* p) { if (mode == 2) ReadRes(p); else WriteRes(p); }
  void Dword(void* p) { if (mode == 2) ReadDword(p); else WriteDword(p); }
  void S63(void* p) { if (mode == 2) Read63(p); else Write63(p); }
  void S20(void* p) { if (mode == 2) Read20(p); else Write20(p); }
  void Slot2(void* p) { if (mode == 2) ReadSlot2(p); else WriteSlot2(p); }
  void B32(void* p) { if (mode == 2) Fetch32(p); else Flush32(p); }
};
struct Hd { unsigned lo; unsigned hi; };
struct IdBase { int v; int w; };
struct IdSub { char pad[0x44]; };
struct IdObj : IdSub, IdBase { };
inline IdBase* AsBase(IdObj* p) { return p; }
namespace Netlib {
struct Transaction {
  virtual void vf00();
  virtual void vf01(Stream* s);   // 0x658c30
};
struct DyconetClientTransaction : Transaction {
  int pad_4[(0xd0 - 4) / 4];
  int result;              // +0xd0
  IdObj id;                // +0xd4 (base at +0x118)
  Hd f120;                 // +0x120
  int f128;
  int f12c;
  int f130[2];
  int f138[2];
  int f140;
  int f144;
  int f148;
  virtual void vf01(Stream* s);
};

// FUNCTION: 00646a80
void DyconetClientTransaction::vf01(Stream* s)
{
  Transaction::vf01(s);
  s->Res(&result);
  if (s->mode == 2) s->ReadW5(AsBase(&id)); else s->WriteW5(AsBase(&id));
  int r = result;
  if (r == 0) {
    s->Dword(&f128);
    s->Dword(&f12c);
    if (f128 != 0) {
      s->S63(&f120);
    } else if (s->mode == 2) {
      f120.lo = 0;
      f120.hi = 0x80000000;
    }
  } else if (r == 1) {
    s->Dword(&f144);
    s->S20(f138);
    s->Slot2(&f140);
  } else if (r == 2) {
    s->Ser130(f130);
  } else if (r == 3) {
    s->B32(&f148);
  }
}
}
