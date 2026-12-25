// STATUS: MATCH
// NAME: PixelStorm::RandomCurve::Evaluate
// DOES: [Effects] Returns a random value from the generator inside the object; virtual function 11 of PixelStorm::RandomCurve.
extern float g_rand_scale_24bit;

struct RandomCurve {
    unsigned int NextWord();
    float vf0B(int unused);
};

// FUNCTION: 006ec190
float RandomCurve::vf0B(int unused)
{
    unsigned int v = NextWord();
    return (float)(int)(v & 0xffffff) * g_rand_scale_24bit;
}
