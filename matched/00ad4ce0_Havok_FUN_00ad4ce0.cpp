// STATUS: MATCH
// FLAGS: /O2 /Gy
extern const double g_ad4ce0_k;
struct DifRec {
    union {
        float f0;
        unsigned char tag;
    };
    int off;
    void Set(char* p);
};

// FUNCTION: 00ad4ce0
void DifRec::Set(char* p) {
    double t = (double)f0 + g_ad4ce0_k;
    off = (int)(p - (char*)this);
    f0 = (float)t;
    tag = 2;
}
