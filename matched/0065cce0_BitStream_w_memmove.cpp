// STATUS: MATCH
// DOES: [Network] Reads whole bytes from a message at a byte border.
// NAME: Netlib::Bitstream::ReadAlignedBytes
// BitStream::w_memmove(dst, n) (thiscall, ret 8): bits = 8*n; sets the overrun flag at +0x31 when end - pos < bits
// (unsigned); otherwise memmove(dst, data + pos/8, n) and pos += bits.
#include <string.h>

struct BitStream {
  char pad_0[8];
  unsigned char* data;                                 // +0x08
  char pad_c[8];
  unsigned int pos;                                    // +0x14
  int end;                                             // +0x18
  char pad_1c[0x31 - 0x1c];
  unsigned char flag;                                  // +0x31
  void w_memmove(void* dst, unsigned int n);
};

// FUNCTION: 0065cce0
void BitStream::w_memmove(void* dst, unsigned int n) {
  unsigned int bits = n * 8;
  flag |= (unsigned int)(end - (int)pos) < bits;
  if (flag == 0) {
    memmove(dst, data + (pos >> 3), n);
    pos += bits;
  }
}
