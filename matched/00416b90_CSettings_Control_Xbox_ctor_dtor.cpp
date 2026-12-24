// STATUS: MATCH
// DOES: [Menus] Creates the Xbox controller settings page with all its fields empty.
// NAME: CSettings_Control_Xbox::CSettings_Control_Xbox
struct Control { int id; Control() : id(0) {} };
struct BaseSettings {
    virtual void refresh();
    Control xuiScene, pcGuideButton, xboxBackButton, xboxSelectButton;
    Control xboxPartyButton, xboxXButton, txtHelp, txtHelp1;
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
struct CSettings_Control_Xbox : BaseSettings {
    virtual void refresh();
    Control a, b, c, d, e, f, g, h;
    SettingsData settings;
    CSettings_Control_Xbox();
};

// FUNCTION: 00416b90
CSettings_Control_Xbox::CSettings_Control_Xbox() {}
