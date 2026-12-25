// STATUS: MATCH
// NAME: sr::VTVControllerProfile::~VTVControllerProfile
// DOES: [Input] Destroys the control settings of the test vehicle with their key bindings.
struct Control {
    virtual ~Control();
};
struct ProgressControl : Control {
    virtual ~ProgressControl();
    void cleanup();
};

// FUNCTION: 007f8b80
ProgressControl::~ProgressControl() {
    cleanup();
}
