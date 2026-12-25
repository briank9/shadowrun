// STATUS: MATCH
// NAME: AnimPlayer::SyncClipTimes
// DOES: [Animation] Sets the last time of all clips of an animation player to its present time.
// Thiscall: fills the first `count` floats of this->dst with this->src.
struct FloatFill {
    char pad_0[0x18];
    float dst[2];
    int count;
    char pad_24[8];
    float src;
    void Fill();
};

// FUNCTION: 004b2b60
void FloatFill::Fill() {
    for (int i = 0; i < count; i++)
        dst[i] = src;
}
