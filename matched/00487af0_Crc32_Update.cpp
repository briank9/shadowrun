// STATUS: MATCH
// DOES: [Data] Goes on calculating a CRC-32 checksum over a block of bytes.
extern unsigned int g_crcTable[256];
// FUNCTION: 00487af0
unsigned int Crc32_Update(const unsigned char* buf, unsigned int n, unsigned int* crc) {
    unsigned int i = 0;
    unsigned int v;
    if (n > 0) {
        do {
            unsigned int c = *crc;
            v = (c >> 8) ^ g_crcTable[(buf[i] ^ c) & 0xff];
            i++;
            *crc = v;
        } while (i < n);
        return v;
    }
    return *crc;
}


