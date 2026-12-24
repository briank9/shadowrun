// STATUS: MATCH
// DOES: [Magic] Tells how far the casting of a magic is, for the display.
// NAME: sr::Magic::GetCastFraction
void __stdcall Ordinal_5020(unsigned, unsigned, float*);
struct Config {
    char pad[0x88];
    float duration;
};
struct Handle {
    Config* Get();
};
struct Timer {
    char pad[0x1c];
    Handle handle;
    char pad1d[0xb];
    int state;
    int field2c;
    unsigned a, b;
    float GetProgressFraction();
};

// FUNCTION: 0087cd80
float Timer::GetProgressFraction() {
    if (state != 0) {
        if (state != 5)
            return 1.0f;
        return 0.0f;
    }
    Config* config = handle.Get();
    float remaining;
    Ordinal_5020(a, b, &remaining);
    return 1.0f - remaining / config->duration;
}
