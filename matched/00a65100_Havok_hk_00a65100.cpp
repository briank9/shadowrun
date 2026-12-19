// FUNCTION: 0x00a65100
struct Bucket {
    unsigned char pad0;
    unsigned char m_type;
    unsigned short pad2;
    unsigned char* m_data;
    int m_stride;
    int m_bias;
    int m_scale;
    char pad14[0x24];
};
struct Obj {
    char pad[0x30];
    int m_bits;
    Bucket* m_bucketsA;
    char pad38[8];
    char* m_bucketsB;

    int Get(unsigned int key);
};

int Obj::Get(unsigned int key) {
    int bits = m_bits;
    unsigned int idx = (key & 0x7fffffffu) >> (32 - bits);
    unsigned int mask = 0xffffffffu >> bits;
    Bucket* b;
    if ((int)key >= 0) {
        b = &m_bucketsA[idx];
    } else {
        b = (Bucket*)(m_bucketsB + idx * 0x70);
    }
    if (b->m_data == 0) {
        return 0;
    }
    unsigned char* ptr = b->m_data + b->m_stride * (key & mask);
    if (b->m_type == 1) {
        return b->m_scale * (unsigned int)*ptr + b->m_bias;
    }
    return b->m_scale * (unsigned int)*(unsigned short*)ptr + b->m_bias;
}
