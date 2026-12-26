// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Works out the size of the box around a figure from its curves.
// NAME: XuiFigure_ComputeBounds
struct Bounds {
    Bounds();
    unsigned flags;
    float left, top, right, bottom;
    unsigned state;
};
struct Xui {
    char reserved[8];
    int count;
    char padding[0xb0];
    float width, height;
    unsigned other, flags;
    float scaleX, scaleY;
    void Measure(Bounds&);
    void ComputeCachedBounds();
};

// FUNCTION: 00b922ac
void Xui::ComputeCachedBounds() {
    if (!count) {
        height = width = 0.0f;
        return;
    }
    scaleX = scaleY = 1.0f;
    Bounds b;
    Measure(b);
    width = b.right - b.left;
    height = b.bottom - b.top;
    flags |= 4;
}
