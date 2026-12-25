// STATUS: MATCH
// NAME: Elemental::TonemapControl::~TonemapControl
// DOES: [Rendering] Destroys the object that controls brightness and color of the picture.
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
