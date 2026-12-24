// STATUS: MATCH
// DOES: [Menus] Copies the current video settings into the settings page.
// NAME: SettingsVideo_GetCurrent
struct Settings {
    char pad[0x2c];
    int a, b;
    bool c, reserved;
    bool d;
    unsigned char e;
    bool f, g, h;
    int i;
    float GetRate();
    int GetCount();
};
extern Settings* g_settings;
struct Snapshot {
    int reserved;
    float rate;
    int a, b;
    bool c;
    int size;
    bool d;
    unsigned char e;
    bool f, g, h;
    int i, count;
};

// FUNCTION: 0074a2a0
void GetSnapshot(Snapshot& dst) {
    Settings& src = *g_settings;
    dst.a = src.a;
    dst.b = src.b;
    dst.c = src.c;
    dst.rate = src.GetRate();
    dst.size = 8;
    dst.d = src.d;
    dst.e = src.e;
    dst.f = src.f;
    dst.g = src.g;
    dst.i = src.i;
    dst.h = src.h;
    dst.count = src.GetCount();
}
