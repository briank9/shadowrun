// STATUS: MATCH (automatch: template setter)
// NAME: AnimPlayer::SetTime
// DOES: [Animation] Sets the time of an animation player.
struct S {
    char pad_0[0x2c];
    float f_2c;
    void FUN_004b2720(float);
};

// FUNCTION: 004b2720
void S::FUN_004b2720(float a0)
{
    f_2c = a0;
}
