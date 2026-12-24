// STATUS: MATCH
// DOES: [Weapons] Starts or stops the spin-up of a weapon.
// NAME: sr::Weapon::SetSpinning
struct Settings {
    char pad[0x500];
    float duration;
};
struct Lookup { Settings* get(); };
struct State { void reset(int); };
struct Camera {
    char pad[0x1C];
    Lookup lookup;
    char pad2[0x42E - 0x1D];
    bool blocked;
    char pad3[0x524 - 0x42F];
    float duration, elapsed;
    char pad4[0x544 - 0x52C];
    State state;
    void resetDuration();
    void update(bool active);
};

// FUNCTION: 0088e310
void Camera::update(bool active) {
    if (active) {
        if (!blocked && duration == 0.0f) {
            Settings* settings = lookup.get();
            elapsed = 0.0f;
            state.reset(0);
            duration = settings->duration;
        }
    } else
        resetDuration();
}
