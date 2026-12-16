// STATUS: MATCH

struct NormByteDst {
    // FUNCTION: 005d8a30
    void Pack_NormalizedByte(int offset, float value, float range, char highBit);
};

void NormByteDst::Pack_NormalizedByte(int offset, float value, float range, char highBit)
{
    unsigned char b = (unsigned char)(int)((value * 127.0) / range + 0.9900000095367432);
    *((unsigned char*)this + offset) = b;
    if (highBit != 0) {
        *((unsigned char*)this + offset) = b | 0x80;
    }
}
