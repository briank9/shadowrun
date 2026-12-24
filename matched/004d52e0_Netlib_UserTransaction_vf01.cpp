// STATUS: MATCH
// DOES: [Network] Writes a change of the data of one user into a network packet or reads it from one.
// NAME: Netlib::UserTransaction::Serialize
// Netlib::UserTransaction::vf01 = serialize: base transaction, result + id, then (result == 0) the user fields,
// the 0x1fc list for result 0/2 and the dword at 0x200 for result 0/3.
struct Stream {
  int f0;
  int mode;
  void ReadRes(void* p);        // 0x65e220
  void WriteRes(void* p);       // 0x65e210
  void ReadU64(void* p);        // 0x62f9a0
  void WriteU64(void* p);       // 0x62f990
  void ReadAddr(void* p);       // 0x63cfc0
  void WriteAddr(void* p);      // 0x63cfa0
  void ReadMode(void* p);       // 0x62f780
  void WriteMode(void* p);      // 0x62f770
  void Read16x32(void* p);      // 0x65e350
  void Write16x32(void* p);     // 0x65e320
  void ReadUser(void* p);       // 0x62f970
  void WriteUser(void* p);      // 0x62f950
  void Serial(void* p);         // 0x4d5280
  void ReadDword(void* p);      // 0x65d2a0
  void WriteDword(void* p);     // 0x65d250
  void Res(void* p) { if (mode == 2) ReadRes(p); else WriteRes(p); }
  void U64(void* p) { if (mode == 2) ReadU64(p); else WriteU64(p); }
  void Addr(void* p) { if (mode == 2) ReadAddr(p); else WriteAddr(p); }
  void Mode(void* p) { if (mode == 2) ReadMode(p); else WriteMode(p); }
  void B16x32(void* p) { if (mode == 2) Read16x32(p); else Write16x32(p); }
  void User(void* p) { if (mode == 2) ReadUser(p); else WriteUser(p); }
  void Dword(void* p) { if (mode == 2) ReadDword(p); else WriteDword(p); }
};
namespace Netlib {
struct Transaction {
  virtual void vf00();
  virtual void vf01(Stream* s);   // 0x658c30
};
struct UserTransaction : Transaction {
  int pad_4[(0xd0 - 4) / 4];
  int result;              // +0xd0
  int pad_d4;
  char fd8[0x128 - 0xd8];
  char f128[0x170 - 0x128];
  char f170[0x1b8 - 0x170];
  int f1b8;
  char f1bc[0x1fc - 0x1bc];
  int f1fc;
  unsigned f200;
  virtual void vf01(Stream* s);
};

// FUNCTION: 004d52e0
void UserTransaction::vf01(Stream* s)
{
  Transaction::vf01(s);
  s->Res(&result);
  s->U64(fd8);
  if (result == 0) {
    s->Addr(f170);
    s->Mode(&f1b8);
    s->B16x32(f1bc);
    s->User(f128);
  }
  if (result == 0 || result == 2)
    s->Serial(&f1fc);
  if (result == 0 || result == 3)
    s->Dword(&f200);
}
}
