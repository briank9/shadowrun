// STATUS: 74.7% clamp tail register allocation differs
// FUNCTION: 009d8750
int Wwise_FUN_009d8750(int x, int y, int c) {
    int v = ((((x >> 1) & 1) * c) >> 1) + (((x >> 2) & 1) * c) + (((x & 1) * c) >> 2) + (c >> 3);
    if (x & 8)
        v = -v;
    v += y;
    if ((int)(short)v == v)
        return v;
    int g = (v >= -32768);
    unsigned int k = (unsigned int)(g - 1) & 0xffff0001u;
    return (int)(k + 0x7fff);
}
