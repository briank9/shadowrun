// FUNCTION: 008de140
struct Inner {
    unsigned char pad[0x91];
    bool b91;
};
struct Sub {
    Inner* Get();
};
struct VTV {
    unsigned char pad[0x1c];
    Sub sub;
    bool vf17(int id, int unused);
};
bool VTV::vf17(int id, int unused) {
    switch (id) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
        case 16: case 17:
            return sub.Get()->b91;
        default:
            return true;
    }
}
