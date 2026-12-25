// STATUS: MATCH
// NAME: Netlib::Bitstream::PeekBits63
// DOES: [Network] Reads a 64-bit number of 63 bits from a message without moving on in it.
struct Pt8 { int lo; int hi; };
void __stdcall Sub_65d760(Pt8* p, int n);

struct Thing62 {
  __declspec(noinline) void Reset(int n);
  __declspec(noinline) void Fn(Pt8* out);
};

// FUNCTION: 0062f6e0
__declspec(noinline) void Thing62::Fn(Pt8* out)
{
  out->lo = 0;
  out->hi = 0;
  Sub_65d760(out, 0x3f);
  Reset(0x3f);
}
