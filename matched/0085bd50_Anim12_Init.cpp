// STATUS: MATCH
// DOES: [Rendering] Fills a block of twelve floats with default values (0.1, 0.2, 0.05, 1/7, 1/15, 1/30); no caller is known (purpose unknown).
struct TuningDefaults12 {
    float f0, f4, f8, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c;
    TuningDefaults12& Init();
};
// FUNCTION: 0085bd50
TuningDefaults12& TuningDefaults12::Init() {
    f8 = 0.2f;
    f0 = 0.1f;
    f14 = 1.0f / 7.0f;
    f4 = 0.1f;
    f0c = 1.0f / 15.0f;
    f20 = 0.1f;
    f10 = 1.0f / 15.0f;
    f18 = 0.05f;
    f1c = 0.05f;
    f2c = 1.0f / 30.0f;
    f24 = 1.0f / 30.0f;
    f28 = 1.0f / 30.0f;
    return *this;
}
