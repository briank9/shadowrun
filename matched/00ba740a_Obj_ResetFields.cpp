// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Constructor of a letter in the font cache: everything empty.
// NAME: XuiGlyph_ctor
struct Object {
    short type, subtype;
    int reserved;
    float rect[4];
    int id;
    bool enabled;
    int a, b, c;
    short mode, margins[4];
    float color[4];
    int x, y, z;
    bool visible, dirty;
    int state;
    void resetFields();
};

// FUNCTION: 00ba740a
void Object::resetFields() {
    type = 0;
    color[0] = 0;
    color[1] = 0;
    color[2] = 0;
    color[3] = 0;
    x = 0;
    y = 0;
    z = 0;
    state = 0;
    visible = false;
    margins[0] = 0;
    margins[1] = 0;
    margins[2] = 0;
    margins[3] = 0;
    subtype = 0;
    dirty = false;
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0;
    rect[3] = 0;
    id = 0;
    enabled = false;
    a = 0;
    b = 0;
    c = 0;
    mode = 0;
}
