// FLAGS: /O2 /Gy
struct Words16 {
    unsigned short data[16];
    Words16* CopyFrom(const Words16* src);
};
// FUNCTION: 005d8d10
Words16* Words16::CopyFrom(const Words16* src) {
    unsigned short* d = data;
    const unsigned short* s = src->data;
    for (int i = 0; i < 16; ++i)
        d[i] = s[i];
    return this;
}
