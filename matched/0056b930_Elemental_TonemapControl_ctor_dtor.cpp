// STATUS: MATCH
// DOES: [Rendering] Creates settings for brightness and colours of the picture with their standard values.
// NAME: Elemental::TonemapControl::TonemapControl
namespace Elemental {
struct Control {
    Control(int arg);
    virtual ~Control();
    char pad[0x4c];
};

struct Settings {
    Settings() throw();
    char pad[0x160];
};

struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
extern Pair g_defaultPair;

struct TonemapControl : Control {
    Settings settings;
    Pair pair;
    TonemapControl(int arg);
    virtual ~TonemapControl();
};

// FUNCTION: 0056b930
TonemapControl::TonemapControl(int arg) : Control(arg) {
    pair.a = g_defaultPair.a;
    pair.b = g_defaultPair.b;
}
}
