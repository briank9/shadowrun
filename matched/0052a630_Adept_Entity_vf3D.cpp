// STATUS: MATCH
// FUNCTION: 0052a630
struct Target {
    char pad_0[0x84];
    unsigned int field;
    void Set(unsigned int* src);
};
void Target::Set(unsigned int* src) {
    if (src != 0) {
        field = src[1];
    } else {
        field = 0;
    }
}
