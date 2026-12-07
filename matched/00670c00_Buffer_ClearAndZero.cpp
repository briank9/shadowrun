// STATUS: 89.6% stores to +4 and +8 are interleaved between the call-argument pushes in the original; not reproduced
void* w_memset(void* dst, int c, unsigned n);

struct Buffer {
    char pad_0[4];
    int field_04;
    int field_08;
    char data_0c[0x4000];
    int field_400c;
    void ClearAndZero();
};

// FUNCTION: 00670c00
void Buffer::ClearAndZero()
{
    field_04 = 0;
    field_08 = 0;
    w_memset(data_0c, 0, 0x4000);
    field_400c = 0;
}
