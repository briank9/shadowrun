// STATUS: MATCH

struct U16Packed {
    unsigned short v;
    // FUNCTION: 0046b860
    void Unpack(unsigned int* type, unsigned short* value);
};

void U16Packed::Unpack(unsigned int* type, unsigned short* value)
{
    unsigned short u = v;
    if (u & 0x8000) {
        *type = 4;
        *value = u & 0x7fff;
        return;
    }
    *type = (u >> 0xd) & 3;
    *value = u & 0x1fff;
}
