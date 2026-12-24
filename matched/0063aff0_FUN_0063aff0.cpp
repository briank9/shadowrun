// STATUS: MATCH
// DOES: [Network] Reads the network address of a machine from a network message.
// NAME: Bitstream_ReadNetworkAddress
struct Rec63;
void __stdcall Init_65cca0(unsigned char* p);

struct Mgr63 {
  __declspec(noinline) void Add(unsigned char* p);
  __declspec(noinline) void Setup(Rec63* r);
};

struct Rec63 {
  int f0;
  unsigned char b4;
  char pad5[0x3f];
  unsigned char b44;
  unsigned char b45;
  unsigned char b46;
};

// FUNCTION: 0063aff0
__declspec(noinline) void Mgr63::Setup(Rec63* r)
{
  unsigned char* p1 = &r->b45;
  r->b44 = 0;
  Init_65cca0(p1);
  Add(&r->b46);
  r->b4 = 0;
}
