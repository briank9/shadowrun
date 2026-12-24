// STATUS: MATCH
// DOES: [Magic] Sets how far a magic is recharged.
// NAME: sr::Magic::SetRechargeFraction
struct Parameters { char pad[0x8c]; float scale; };
struct Handle { Parameters* get(); };
extern void __stdcall apply(int, int, unsigned);
struct Audio {
    char pad[0x1C];
    Handle handle;
    char gap[11];
    int mode, reserved, user, channel;
    void fade(float);
};

// FUNCTION: 0087ce40
void Audio::fade(float time) {
    if (mode == 5) {
        float value;
        if (time >= 1.0f)
            value = 0;
        else {
            Parameters* p = handle.get();
            double delta = time - 1.0;
            value = float(delta * p->scale);
        }
        apply(user, channel, reinterpret_cast<unsigned&>(value));
    }
}
