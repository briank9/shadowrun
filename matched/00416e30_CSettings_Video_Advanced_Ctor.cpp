// STATUS: MATCH twin of 00416dc0
// DOES: [Menus] Creates the advanced video settings page with all its fields empty.
// NAME: CSettings_Video_Advanced::CSettings_Video_Advanced
struct Pair {
    int x, y;
    Pair() : x(4), y(4) {}
};
struct ControlBase {
    int a, b, c, d, e, f, g, h;
    bool active, enabled;
    int pad;
    Pair pair;
    bool state;
    int value;
    char reserved[16];
    int count;
    bool ready;
    ControlBase() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {
        value = 0;
        state = false;
        enabled = false;
        count = 0;
        ready = false;
        active = true;
    }
};
struct VideoSettings : ControlBase {
    struct Fields {
        int i, j, k, l, m, n;
        Fields() : i(0), j(0), k(0), l(0), m(0), n(0) {}
    } fields;
    int first;
    char gap[0x24];
    int second;
    virtual ~VideoSettings();
    VideoSettings();
};

// FUNCTION: 00416e30
VideoSettings::VideoSettings() : first(14), second(14) {}
