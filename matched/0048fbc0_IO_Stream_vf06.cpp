// STATUS: MATCH
// NAME: IO::Stream::Read
// DOES: [Files] Reads bytes from a stream in memory and moves its place on.
extern "C" __declspec(dllimport) void __cdecl Imp_IO_Stream_Adv(const void* buf, unsigned n, unsigned pos, unsigned n2);

namespace IO {
struct Stream {
  char pad_0[0x10];
  unsigned pos;
  unsigned high;
  Stream* vf06(const void* buf, unsigned n);
};
}

// FUNCTION: 0048fbc0
IO::Stream* IO::Stream::vf06(const void* buf, unsigned n) {
  Imp_IO_Stream_Adv(buf, n, pos, n);
  pos += n;
  if (pos > high)
    high = pos;
  return this;
}
