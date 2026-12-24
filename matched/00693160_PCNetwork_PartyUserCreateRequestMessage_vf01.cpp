// STATUS: MATCH
// DOES: [Network] Reads or writes the wish to take a further player into the party.
// NAME: PCNetwork::PartyUserCreateRequestMessage::Serialize
// PartyUserCreateRequestMessage::vf01 = serialize: base message, then four fields read (mode 2) or written.
struct Stream {
  int f0;
  int mode;
  void ReadU64(void* p);        // 0x62f9a0
  void WriteU64(void* p);       // 0x62f990
  void ReadAddr(void* p);       // 0x63cfc0
  void WriteAddr(void* p);      // 0x63cfa0
  void ReadMode(void* p);       // 0x62f780
  void WriteMode(void* p);      // 0x62f770
  void Read16x32(void* p);      // 0x65e350
  void Write16x32(void* p);     // 0x65e320
  void Serial(void* p);         // 0x4d5280
  void U64(void* p) { if (mode == 2) ReadU64(p); else WriteU64(p); }
  void Addr(void* p) { if (mode == 2) ReadAddr(p); else WriteAddr(p); }
  void Mode(void* p) { if (mode == 2) ReadMode(p); else WriteMode(p); }
  void B16x32(void* p) { if (mode == 2) Read16x32(p); else Write16x32(p); }
};
namespace Netlib {
struct Message {
  void* vt;
  int f4;
  void vf01(Stream* s);
};
}
namespace PCNetwork {
struct PartyUserCreateRequestMessage : Netlib::Message {
  char pad_8[8];
  char f10[0x50];
  char f60[0x48];
  int fa8;
  char fac[0x40];
  int fec;
  void vf01(Stream* s);
};
}

// FUNCTION: 00693160
void PCNetwork::PartyUserCreateRequestMessage::vf01(Stream* s)
{
  Netlib::Message::vf01(s);
  s->U64(f10);
  s->Addr(f60);
  s->Mode(&fa8);
  s->B16x32(fac);
  s->Serial(&fec);
}
