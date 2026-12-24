// STATUS: MATCH
// DOES: [Debug] Creates the simulation of a bad connection with its default values.
// NAME: Netlib::SocketSimulation::SocketSimulation
struct Id {
    unsigned lo, hi;
    Id() : lo(0), hi(0x80000000) {}
};
struct Table { Table(); };
struct Settings {
    int key, width, height, mode;
    Id id;
    int limit;
    float scale, offset;
    int state;
    Table table;
    Settings(int);
};

// FUNCTION: 006640a0
Settings::Settings(int value) {
    key = value;
    scale = 16384.0f;
    width = 100;
    height = 100;
    state = 0;
    limit = 0x100000;
    mode = 5;
    offset = 0.0f;
}
