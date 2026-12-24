// STATUS: MATCH
// DOES: [Network] Writes a check value and a fixed mark behind an update, as a check for errors.
// NAME: sr::NetUpdate::WriteDebugTrailer
struct Bitstream {
  void WriteBits(const unsigned char& value, unsigned count);
  void MaskLowAndStore(const unsigned& value, unsigned count);
};
struct Context {
  char pad[0x60];
  unsigned char version;
};

namespace sr {
struct NetUpdate {
  void vf1D(Bitstream* stream, Context* ctx, unsigned value);
};

// FUNCTION: 0085cec0
void NetUpdate::vf1D(Bitstream* stream, Context* ctx, unsigned value) {
  if (ctx->version >= 3) {
    unsigned temp = value;
    stream->MaskLowAndStore(temp, 8);
    stream->WriteBits(0xc3, 8);
  } else if (ctx->version >= 2) {
    stream->WriteBits(9, 4);
  }
}
}
