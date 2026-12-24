// STATUS: MATCH
// DOES: [Network] Creates an empty network packet in memory that is given.
// NAME: Netlib::Packet::Packet_Buffer
void* w_memset(void* p, int v, unsigned n);
namespace Netlib {
struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };
struct H2 { int a; unsigned b; H2() : b(0x80000000) {} };
struct Buf64 { int d[0x10]; Buf64() { w_memset(d, 0, 0x40); } };
struct Tail { short s; short s2; bool b; Tail(bool f) : s(0), b(f) {} };
struct Bitstream {
  Bitstream(char* begin, char* end, int mode);
  virtual ~Bitstream();
  char pad_4[0x34];
};
struct AddrBase { bool flag; char pad_5[0x3b]; AddrBase() : flag(false) {} virtual void vf00(); };
struct Addr : AddrBase {
  H2 u40;
  Hd h;
  Addr() {}
  virtual void vf00();
};
struct Packet : Bitstream {
  Hd h38;
  Hd h40;
  Hd h48;
  int pad_50[2];
  Addr a58;
  Addr aa8;
  Buf64 bf8;
  Buf64 b138;
  Tail t178;
  Packet(char* buf, bool f);
  virtual ~Packet();
};
// FUNCTION: 00663660
Packet::Packet(char* buf, bool f) : Bitstream(buf, buf + 0x10, 0), t178(f)
{
  h48.a = 0;
  h48.b = 0;
}
}
