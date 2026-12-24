// STATUS: MATCH
// DOES: [Network] Reads or writes a change about a player in the party.
// NAME: PCNetwork::PartyUserTransaction::Serialize
// PartyUserTransaction::vf01 = serialize: base transaction, result + id, then (result == 0) the user fields.
struct Stream {
  int f0;
  int mode;
  void ReadRes(void* p);        // 0x62ed50
  void WriteRes(void* p);       // 0x62eb30
  void ReadU64(void* p);        // 0x62f9a0
  void WriteU64(void* p);       // 0x62f990
  void ReadAddr(void* p);       // 0x63cfc0
  void WriteAddr(void* p);      // 0x63cfa0
  void ReadMode(void* p);       // 0x62f780
  void WriteMode(void* p);      // 0x62f770
  void Read16x32(void* p);      // 0x65e350
  void Write16x32(void* p);     // 0x65e320
  void Serial(void* p);         // 0x4d5280
  void ReadBits(void* p, int n);   // 0x65d6a0
  void WriteBits(void* p, int n);  // 0x65d700
  void ReadUser(void* p);       // 0x62f970
  void WriteUser(void* p);      // 0x62f950
  void Res(void* p) { if (mode == 2) ReadRes(p); else WriteRes(p); }
  void U64(void* p) { if (mode == 2) ReadU64(p); else WriteU64(p); }
  void Addr(void* p) { if (mode == 2) ReadAddr(p); else WriteAddr(p); }
  void Mode(void* p) { if (mode == 2) ReadMode(p); else WriteMode(p); }
  void B16x32(void* p) { if (mode == 2) Read16x32(p); else Write16x32(p); }
  void Bits(void* p, int n) { if (mode == 2) ReadBits(p, n); else WriteBits(p, n); }
  void User(void* p) { if (mode == 2) ReadUser(p); else WriteUser(p); }
};
namespace Netlib {
struct Transaction {
  virtual void vf00();
  virtual void vf01(Stream* s);   // 0x658c30
};
}
namespace PCNetwork {
struct PartyUserTransaction : Netlib::Transaction {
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

// FUNCTION: 006a16c0
void PartyUserTransaction::vf01(Stream* s)
{
  Netlib::Transaction::vf01(s);
  s->Res(&result);
  s->U64(fd8);
  if (result == 0) {
    s->Addr(f170);
    s->Mode(&f1b8);
    s->B16x32(f1bc);
    s->Serial(&f1fc);
    s->Bits(&f200, 0x20);
    s->User(f128);
  }
}
}
