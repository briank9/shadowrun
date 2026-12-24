// STATUS: MATCH
// DOES: [Effects] Stops an effect that something holds on to, and forgets it if asked to.
// NAME: EffectRef_Stop

struct Held { virtual void v0(); virtual void Release(); };
struct Target { void Go(); };
struct C {
    char active; char pad[3];
    Held* held;
    int val;
    Target* Resolve();
    void Reset(char clear);
};

// FUNCTION: 007fb8d0
void C::Reset(char clear) {
    if (active) {
        active = 0;
        if (held) {
            held->Release();
            held = 0;
        }
    } else {
        Target* t = Resolve();
        if (t) {
            t->Go();
            if (clear) val = 0;
        }
    }
}