// STATUS: MATCH
// NAME: Netlib::Bitstream::Write8
// DOES: [Network] Writes a byte into a message; marks an error when there is not enough room.
struct BitStreamW {
    char pad_0[8];
    unsigned int* buf;
    char pad_1[8];
    unsigned int cursor;
    unsigned int end;
    char pad_2[0x15];
    unsigned char flag;
    void BitWriter_WriteByte(unsigned char* param_1);
};

// FUNCTION: 0065d4c0
void BitStreamW::BitWriter_WriteByte(unsigned char* param_1)
{
    unsigned int cur = cursor;
    flag |= (unsigned char)((end - cur) < 8);
    if (flag == 0) {
        unsigned int* w = (unsigned int*)((cur >> 3) + (unsigned int)buf);
        *w |= (unsigned int)*param_1 << (cur & 7);
        cursor = cursor + 8;
    }
}
