// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Works out the CRC-32 entry for one byte (polynomial 0xedb88320).
// NAME: Crc32_TableEntry
// FUNCTION: 00a512e0
unsigned int Havok_hk_00a512e0(unsigned int crc) {
    for (int i = 0; i < 8; ++i) {
        if (crc & 1) {
            crc = (crc >> 1) ^ 0xedb88320u;
        } else {
            crc = crc >> 1;
        }
    }
    return crc;
}
