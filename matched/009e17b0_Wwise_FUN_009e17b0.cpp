// STATUS: MATCH (coeff before zero)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct Filter {
    unsigned int sampleRate;
    float s1;
    float s2;
    float coeff;
    void SetFreq(float freq);
};
// FUNCTION: 009e17b0
void Filter::SetFreq(float freq) {
    coeff = 1.0f - (freq * 6.2831853f) / (float)sampleRate;
    s1 = 0.0f;
    s2 = 0.0f;
}
