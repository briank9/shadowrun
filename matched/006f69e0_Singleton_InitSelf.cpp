// STATUS: MATCH
// DOES: [Rendering] Creates the video settings: standard values first, then the saved ones.
// NAME: VideoSettings::VideoSettings
struct Vector {
    int reserved;
    int* first;
    int* last;
    int* end;
    Vector() : first(0), last(0), end(0) {}
    ~Vector();
};
struct Singleton {
    bool active;
    Vector a, b;
    char pad[0x40 - 0x24];
    bool flags[4];
    void setup();
    void initialize();
    Singleton();
};
extern Singleton* g_current;

// FUNCTION: 006f69e0
Singleton::Singleton() {
    g_current = this;
    active = false;
    flags[0] = false;
    flags[1] = false;
    flags[2] = false;
    flags[3] = false;
    setup();
    initialize();
}
