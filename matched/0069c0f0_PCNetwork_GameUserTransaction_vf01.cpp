// STATUS: MATCH
// DOES: [Network] Reads or writes a change about a player, such as team, race or loading state.
// NAME: PCNetwork::GameUserTransaction::Serialize
// GameUserTransaction::vf01 = serialize: base transaction, result + id, then (result == 0) the user fields.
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
  void ReadBool(bool* p);       // 0x65cca0
  void WriteBool(bool* p);      // 0x65cc60
  void Read204(int* p);         // 0x73fe80
  void Write204(int* p);        // 0x73fe50
  void Read208(int* p);         // 0x73fee0
  void Write208(int* p);        // 0x73feb0
  void Serialize20c(void* p);   // 0x69bf50
  void Serialize254(void* p);   // 0x684040
  void Serialize2a0(void* p);   // 0x6464f0
  __forceinline void Flag(bool* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
  __forceinline void Field204(int* p) { if (mode == 2) Read204(p); else Write204(p); }
  __forceinline void Field208(int* p) { if (mode == 2) Read208(p); else Write208(p); }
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
struct GameUserTransaction : Netlib::Transaction {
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
  int f204, f208;
  char f20c[0x48];
  char f254[0x48];
  bool f29c, f29d, f29e, f29f;
  char f2a0[0x50];
  virtual void vf01(Stream* s);
};

// FUNCTION: 0069c0f0
void GameUserTransaction::vf01(Stream* s)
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
  if (result == 0 || result == 2 || result == 10)
    s->Serialize20c(f20c);
  if (result == 0 || result == 3)
    s->Serialize254(f254);
  if (result == 0 || result == 4)
    s->Flag(&f29c);
  if (result == 0 || result == 11)
    s->Flag(&f29f);
  if (result == 0 || result == 5)
    s->Flag(&f29d);
  if (result == 0 || result == 7)
    s->Field204(&f204);
  if (result == 0 || result == 8)
    s->Field208(&f208);
  if (result == 0 || result == 6)
    s->Flag(&f29e);
  if (result == 0 || result == 9)
    s->Serialize2a0(f2a0);
}
}
