// STATUS: MATCH
extern const double g_acaf80_scale;
struct ByteScale {
    char pad_0[6];
    unsigned char b6;
    float Scaled() const;
};

// FUNCTION: 00acaf80
float ByteScale::Scaled() const {
    float r = (float)b6 * g_acaf80_scale;
    return r;
}
