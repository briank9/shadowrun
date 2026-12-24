// STATUS: MATCH
// DOES: [Data] Reads a number of bits from a stream.
// NAME: IO::Stream::ReadBits
#include <string.h>

struct Stream {
  void ReadBool(bool& value);
  Stream& BitArray_FillFromBoolSource(unsigned char* data, unsigned size, unsigned count);
};

// FUNCTION: 0048f9d0
Stream& Stream::BitArray_FillFromBoolSource(unsigned char* data, unsigned size, unsigned count) {
  unsigned char* dst = data;
  unsigned bit = 0;
  memset(data, 0, size);
  while (count > 0) {
    bool value;
    ReadBool(value);
    if (value)
      *dst |= (unsigned char)(1 << bit);
    ++bit;
    --count;
    if (bit == 8) {
      ++dst;
      bit = 0;
    }
  }
  return *this;
}
