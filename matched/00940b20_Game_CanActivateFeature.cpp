// STATUS: MATCH
// DOES: [Tech] Tells whether the smartlink of a character works with the weapon in hand now.
// NAME: sr::Biped::IsSmartlinkUsable
struct Feature {
    char reserved[0x2c];
    bool enabled;
};
struct User {
    bool Blocked();
    bool Active();
};
struct Slot {
    unsigned handle;
    User* Get();
};
struct Game {
    char reserved[0x833];
    unsigned char index;
    int other;
    Slot slots[4];
    bool Has(int);
    Feature* Get(int);
    bool CanActivateFeature();
};

// FUNCTION: 00940b20
bool Game::CanActivateFeature() {
    if (index < 4) {
        User* user = slots[index].Get();
        if (user && !user->Blocked() && user->Active()
                && Has(16) && Get(16)->enabled)
            return true;
    }
    return false;
}
