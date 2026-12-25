// STATUS: MATCH (returns this: that is what puts this in eax and frees ecx; the 0,2 pairs are an inline sub-struct Set())
// NAME: AnimPlayer::AnimPlayer
// DOES: [Animation] Creates an animation player without clips; there is room for two.
struct Pair { int a, b; void Set() { a = 0; b = 2; } };
struct Rs {
    int f00, f04, f08, f0c;
    Pair p10;
    int pad18, pad1c;
    Pair p20;
    Rs* ResetStateDefaults();
};
// FUNCTION: 004bf990
Rs* Rs::ResetStateDefaults() {
    f00 = 0;
    f04 = 0;
    f08 = 0;
    f0c = 0;
    p10.Set();
    p20.Set();
    return this;
}
