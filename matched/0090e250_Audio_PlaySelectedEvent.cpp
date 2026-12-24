// STATUS: MATCH
// DOES: [HUD] Plays the sound for a new choice in the selection wheel.
// NAME: sr::HUDBinding::PlaySelectionSound
struct Entry {
    int pad[9];
    int id;
    int tail[2];
};
struct Bank {
    Entry* entries;
    int pad[11];
};
struct Audio {
    void play(int event, int flags);
};
extern Bank g_banks[];
extern Audio* g_audio;
struct Selector {
    char pad[0xC];
    bool enabled;
    char pad2[0xB0 - 0xD];
    int bank, index;
    char pad3[0x280 - 0xB8];
    int selectedEvent, defaultEvent;
    bool valid() const {
        if (index == -1)
            return false;
        return g_banks[bank].entries[index].id != -1;
    }
    void play();
};

// FUNCTION: 0090e250
void Selector::play() {
    if (g_audio) {
        if (enabled && valid())
            g_audio->play(selectedEvent, 0);
        else
            g_audio->play(defaultEvent, 0);
    }
}
