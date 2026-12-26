// STATUS: MATCH (table byte lookup p + base + c*6 + d*5 + 0x20)
// DOES: [Physics] Returns one byte of a table in a 512-byte piece of Mopp code, picked by two counts from its head.
// NAME: MoppChunk_GetByte_00a60050
// FUNCTION: 00a60050
struct Pair_00a60050 {
    unsigned char m_pad[0x0c];
    unsigned char m_c;
    unsigned char m_d;
};
unsigned char Havok_FUN_00a60050(unsigned int base, const Pair_00a60050* p) {
    const unsigned char* tbl = (const unsigned char*)p + base + 0x20;
    return tbl[p->m_c * 6 + p->m_d * 5];
}
