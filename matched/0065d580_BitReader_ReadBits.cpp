// STATUS: MATCH
// DOES: [Network] Reads up to eight bits from a message; sets the error mark if there are too few bits left.
struct BS { char p0[8]; char* buf; char p1[8]; unsigned pos; unsigned end; char p2[0x31 - 0x1c]; unsigned char err;
  void ReadBits(unsigned char* out, unsigned n); };
// FUNCTION: 0065d580
void BS::ReadBits(unsigned char* out, unsigned n) {
  err |= (end - pos) < n;
  if (!err) {
    unsigned v = *(unsigned*)(buf + (pos >> 3));
    *out = (unsigned char)(v >> (pos & 7)) & (unsigned char)(0xffffffffu >> (0x20 - n));
    pos += n;
  }
}