// STATUS: MATCH
// DOES: [AI] Copies 16 bytes.
// NAME: Bytes16_Copy_005d8a70
// FUNCTION: 005d8a70
struct Block16 {
    unsigned char data[16];
    Block16* CopyFrom(const Block16* src);
};
Block16* Block16::CopyFrom(const Block16* src) {
    for (int i = 0; i < 16; ++i) {
        data[i] = src->data[i];
    }
    return this;
}
