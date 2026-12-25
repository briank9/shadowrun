// STATUS: MATCH
// DOES: [Camera] Adds an offset to the camera shake of a human player and switches it on.
namespace sr {
struct humanPlayer {
    char reserved[0x6a4];
    bool changed;
    float x, y;
    void vf24(float, float);
};

// FUNCTION: 007c2ba0
void humanPlayer::vf24(float dx, float dy) {
    changed = true;
    x = float(double(dx) + double(x));
    y = float(double(y) + double(dy));
}
}
