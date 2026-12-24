// STATUS: MATCH
// DOES: [Network] Reads or writes a change about the state of the party.
// NAME: PCNetwork::PartyStateTransaction::Serialize
namespace Netlib {
struct Stream {
  int pad_0;
  int mode;
  void ReadInt(void* p);
  void WriteInt(void* p);
  void ReadBits(void* p, int n);
  void WriteBits(void* p, int n);
  void ReadBool(bool* p);
  void WriteBool(bool* p);
  void Ser254(void* p);
  void Ser2b4(void* p);
  void Ser36c(void* p);
};
struct Transaction { virtual void vf00(); virtual void vf01(Stream& s); };
}
using Netlib::Stream;
struct Sub { void Write(Stream& s); void Read(Stream& s); };
inline void SerInt(Stream& s, void* p) { if (s.mode == 2) s.ReadInt(p); else s.WriteInt(p); }
inline void SerBits(Stream& s, void* p, int n) { if (s.mode == 3) s.WriteBits(p, n); else if (s.mode == 2) s.ReadBits(p, n); else s.WriteBits(p, n); }
inline void SerBool(Stream& s, bool* p) { if (s.mode == 2) s.ReadBool(p); else s.WriteBool(p); }
namespace PCNetwork {
struct PartyStateTransaction : Netlib::Transaction {
  char pad_4[0xcc];
  int state;
  int pad_d4;
  Sub sub;
  char pad_d9[0x250 - 0xd9];
  int f250;
  char f254[0x60];
  char f2b4[0xb8];
  char f36c[4];
  bool b370;
  bool b371;
  virtual void vf01(Stream& s);
};
// FUNCTION: 006a0a70
void PartyStateTransaction::vf01(Stream& s)
{
  Netlib::Transaction::vf01(s);
  SerInt(s, &state);
  switch (state) {
  case 0:
    if (s.mode == 3) sub.Write(s); else sub.Read(s);
    break;
  case 1:
    SerBits(s, &f250, 3);
    s.Ser254(f254);
    s.Ser2b4(f2b4);
    s.Ser36c(f36c);
    SerBool(s, &b370);
    break;
  case 2:
    SerBool(s, &b371);
    break;
  }
}
}
