// STATUS: 15.6% the original shares one tail (xor ecx/test/sete/mov al,cl) after two jne-to-one-block paths that set eax=1; ours folds each return to a constant
struct Flags {
    char pad_0[0x6cc];
    char f6cc;
    char pad_6cd[0x6d6 - 0x6cd];
    char f6d6;

    bool Check();
};

// FUNCTION: 0040f8e0
bool Flags::Check() {
    if (f6cc != 0) {
        int r = 1;
        return !r;
    }
    if (f6d6 != 0) {
        int r = 1;
        return !r;
    }
    int z = 0;
    return !z;
}
