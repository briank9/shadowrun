// STATUS: MATCH
// DOES: [Player] Stores a hidden number, in the protected memory of LIVE or mixed with a key, and also keeps an open copy.
extern void __stdcall notify(unsigned, unsigned, unsigned);
struct Mask {
    char pad[0x440];
    unsigned oldFlags;
    bool active;
    char pad2[7];
    unsigned first, second, changed;
    char pad3[0x28];
    unsigned flags;
    void setFlags(unsigned);
};

// FUNCTION: 00756800
void Mask::setFlags(unsigned value) {
    if (active)
        notify(first, second, value);
    else
        changed = (oldFlags & ~value) | (value & ~oldFlags);
    flags = value;
}
