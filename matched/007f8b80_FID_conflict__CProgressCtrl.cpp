// STATUS: MATCH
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
