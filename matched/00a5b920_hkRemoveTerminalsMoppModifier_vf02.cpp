// STATUS: PARTIAL
struct Arr_a5b920 {
    unsigned int* data;
    unsigned int size;
    unsigned int cap;
    void grow(int elemSize);
    void push(unsigned int x) {
        if (size == (cap & 0x3fffffff))
            grow(4);
        unsigned int* p = &data[size++];
        *(unsigned char*)p = 0;
        *p = (*(unsigned char*)p) | (x << 8);
    }
};
struct hkRemoveTerminalsMoppModifier {
    int pad0;
    Arr_a5b920 m_arr;
    void vf02(unsigned int x);
};

// FUNCTION: 00a5b920
void hkRemoveTerminalsMoppModifier::vf02(unsigned int x)
{
    m_arr.push(x);
}
