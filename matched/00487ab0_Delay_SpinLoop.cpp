// STATUS: MATCH
// NAME: Crc32_Compute
// DOES: [Core] Computes the check sum (CRC with a table) of a block of data.
extern unsigned int g_crc32Table[256];

// FUNCTION: 00487ab0
unsigned int Delay_SpinLoop(const unsigned char* buf, unsigned int len)
{
    unsigned int crc = 0;
    unsigned int i;
    for (i = 0; i < len; i++) {
        crc = (crc >> 8) ^ g_crc32Table[(buf[i] ^ crc) & 0xff];
    }
    return crc;
}
