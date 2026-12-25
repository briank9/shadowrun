// STATUS: MATCH
// DOES: [Audio] Stores a float and marks it as changed when it differs from the old one.
struct F {
    float v;
    unsigned char dirty;
    void FUN_004da370(float x);
};

// FUNCTION: 004da370
void F::FUN_004da370(float x)
{
    if ((double)v != (double)x) dirty = 1;
    v = x;
}
