// STATUS: MATCH (unlisted batch unlisted_3542)
struct F {
    char pad_0[4];
    float a;
    char pad_8[4];
    float c;
    float FUN_0043ee20() const;
};

// FUNCTION: 0043ee20
float F::FUN_0043ee20() const { float d = c - a; return d; }
