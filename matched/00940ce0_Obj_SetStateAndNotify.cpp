// STATUS: MATCH
struct Target { void SwitchStateEvents(int state); };
struct Handle {
    unsigned value;
    Target* Lookup();
};

namespace sr {
struct Biped {
    char pad[0x808];
    int state;
    char pad80c[0x833 - 0x80c];
    unsigned char index;
    char pad834[4];
    Handle handles[4];
    void SetBitWithTime(int bit, bool on);
    void SetStateAndNotify(int newState);
};

// FUNCTION: 00940ce0
void Biped::SetStateAndNotify(int newState) {
    unsigned char i = index;
    if (i < 4) {
        Handle* h = &handles[i];
        if (h) {
            Target* target = h->Lookup();
            if (target)
                target->SwitchStateEvents(newState);
        }
    }
    state = newState;
    SetBitWithTime(0x10, true);
}
}
