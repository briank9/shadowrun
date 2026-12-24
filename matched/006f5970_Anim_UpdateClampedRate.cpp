// STATUS: MATCH
// DOES: [Rendering] Corrects video settings that are not allowed: brightness, resolution and smoothing of edges.
// NAME: VideoSettings::Validate
struct Pair { int a, b; };
struct Anim {
    char pad[0x24];
    float rate;
    int field28;
    Pair pair;
    unsigned char option;
    char pad35[7];
    int mode;
    Pair* Lookup(int, int, unsigned char);
    void UpdateClampedRate(int);
};

// FUNCTION: 006f5970
void Anim::UpdateClampedRate(int)
{
    if (rate < 0.0f)
        rate = 1.0f;
    if (rate > 4.0f)
        rate = 1.0f;
    Pair* result = Lookup(pair.a, pair.b, option);
    if (result)
        pair = *result;
    if (mode != 0 && mode != 2 && mode != 4 && mode != 6 && mode != 9 && mode != 12)
        mode = 0;
}
