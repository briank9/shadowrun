// STATUS: MATCH
// DOES: [Network] Reads a 32-bit number from a message; sets the error mark if there are too few bits left.
struct BS { char p0[8]; char* buf; char p1[8]; unsigned pos; unsigned end; char p2[0x31 - 0x1c]; unsigned char err;
  void ReadDword(unsigned* out); };
// FUNCTION: 0065d2a0
void BS::ReadDword(unsigned* out) {
  err |= (end - pos) < 0x20;
  if (!err) {
    const unsigned* q = (const unsigned*)(buf + (pos >> 3));
    unsigned __int64 v = (unsigned __int64)q[0] | ((unsigned __int64)q[1] << 32);
    *out = (unsigned)(v >> (pos & 7));
    pos += 0x20;
  }
}
