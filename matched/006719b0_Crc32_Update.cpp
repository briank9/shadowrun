// STATUS: MATCH
// DOES: [Core] Continues the checksum (CRC32) of a block of bytes and returns it.
// Crc32_Update (006719b0)
extern unsigned int g_crcTable[256];
// FUNCTION: 006719b0 _Crc32_Update
extern "C" unsigned int __cdecl Crc32_Update(const unsigned char* data, unsigned int len, unsigned int* crc) {
  for (unsigned int i = 0; i < len; ++i) {
    unsigned int c = *crc;
    *crc = g_crcTable[(data[i] ^ c) & 0xff] ^ (c >> 8);
  }
  return *crc;
}
