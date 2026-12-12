// STATUS: MATCH
namespace Elemental {
struct Control {
    virtual ~Control();
    char pad[0x4c];
};
struct Settings { ~Settings(); };
struct TonemapControl : Control {
    Settings settings;
    virtual ~TonemapControl();
};

// FUNCTION: 0056b9a0
TonemapControl::~TonemapControl() {}
}
