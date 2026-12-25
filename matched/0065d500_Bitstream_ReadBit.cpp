// STATUS: MATCH
// NAME: Netlib::Bitstream::Read8
// DOES: [Network] Reads a byte from a message; marks an error when there are not enough bits left.
struct BitStreamR {
    char pad_0[8];
    unsigned int* buf;
    char pad_1[8];
    unsigned int cursor;
    unsigned int end;
    char pad_2[0x15];
    unsigned char flag;
    void Bitstream_ReadBit(unsigned char* param_1);
};

// FUNCTION: 0065d500
void BitStreamR::Bitstream_ReadBit(unsigned char* param_1)
{
    unsigned int cur = cursor;
    flag |= (unsigned char)((end - cur) < 8);
    if (flag == 0) {
        *param_1 = (unsigned char)(*(unsigned int*)((cur >> 3) + (unsigned int)buf) >> (cur & 7));
        cursor = cursor + 8;
    }
}
