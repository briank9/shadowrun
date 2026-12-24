// STATUS: MATCH
// DOES: [Menus] Creates the advanced Xbox controller settings page with all its fields empty.
// NAME: CSettings_Control_Xbox_Advanced::CSettings_Control_Xbox_Advanced
struct Control { int id; Control() : id(0) {} };
struct BaseSettings {
    virtual void refresh();
    Control a, b, c, d, e, f, g, h;
    bool enabled, dirty;
    int data, x, y;
    bool active;
    Control id;
    char pad[16];
    int extra;
    bool locked;
    BaseSettings() : x(4), y(4) {
        enabled = true;
        active = false;
        dirty = false;
        extra = 0;
        locked = false;
    }
};
struct SettingsData { SettingsData(); };
struct CSettings_Control_Xbox_Advanced : BaseSettings {
    virtual void refresh();
    Control i, j, k, l, m, n;
    SettingsData settings;
    CSettings_Control_Xbox_Advanced();
};

// FUNCTION: 00416c40
CSettings_Control_Xbox_Advanced::CSettings_Control_Xbox_Advanced() {}
