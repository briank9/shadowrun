// STATUS: MATCH
// DOES: [Magic] Starts the resurrection on the server.
// NAME: sr::Resurrection::StartOnServer
struct Config {
    char pad[0x10d];
    bool enabled;
};
extern Config* config;
struct Setting {
    char pad[0x10];
    unsigned first;
    char reserved[0x7c];
    unsigned second;
};
struct Handle { Setting* get(); };
extern void __stdcall apply(int, int, unsigned);
struct Network {
    char pad[0x1C];
    Handle handle;
    char pad1[0x13];
    int user;
    int ordinal;
    char pad2[0x81];
    bool dirty;
    char pad3[0x2A];
    bool changed;
    int index;
    void update();
};

// FUNCTION: 00866370
void Network::update() {
    if (config->enabled) {
        Setting* value = handle.get();
        unsigned a = value->first;
        unsigned b = value->second;
        apply(user, ordinal, (~a & b) | (~b & a));
        dirty = true;
        changed = true;
        index = -1;
    }
}
