// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Compression] Works out the check sum CRC-32 of a block of bytes (zlib).
// NAME: crc32
// zlib 1.1.4 crc32.c (DYNAMIC_CRC_TABLE off)
typedef unsigned char Byte;
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef Byte Bytef;
typedef unsigned long uLongf;

extern const uLongf crc_table[256];

#define DO1(buf) crc = crc_table[((int)crc ^ (*buf++)) & 0xff] ^ (crc >> 8);
#define DO2(buf)  DO1(buf); DO1(buf);
#define DO4(buf)  DO2(buf); DO2(buf);
#define DO8(buf)  DO4(buf); DO4(buf);

// FUNCTION: 00bb1bcb
uLong crc32(uLong crc, const Bytef* buf, uInt len)
{
    if (buf == 0) return 0L;
    crc = crc ^ 0xffffffffL;
    while (len >= 8)
    {
      DO8(buf);
      len -= 8;
    }
    if (len) do {
      DO1(buf);
    } while (--len);
    return crc ^ 0xffffffffL;
}
