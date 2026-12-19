// STATUS: 64.9%
struct FlagSrc {
    char pad_0[0x16c];
    short s16c;
};
struct FlagHolder {
    char pad_0[0x10];
    int f10;
    short s14;
    void OrWithState(int bits, FlagSrc* src);
};
// FUNCTION: 005f76e0
void FlagHolder::OrWithState(int bits, FlagSrc* src) {
    if ((bits & f10) == 0) {
        if (bits > f10) {
            if (src == 0) {
                s14 = 0;
                f10 |= bits;
                return;
            }
            s14 = src->s16c;
        }
        f10 |= bits;
    }
}
