// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the position of a menu element; it is scaled when the parent resizes by scaling.
// NAME: XuiElement_SetPosition_00b91e74
struct Vec3 { float x, y, z; };
struct Object {
    char reserved[0xc];
    float width, height;
    char pad14[0x14];
    Object* parent;
    Vec3 position;
    char pad38[0xb4];
    unsigned flags;
    char padF0[0xc];
    float baseWidth, baseHeight;
    void Update();
    int SetPositionScaled(const Vec3& point);
};

// FUNCTION: 00b91e74
int Object::SetPositionScaled(const Vec3& point) {
    position = point;
    if (parent && (parent->flags & 0x20)) {
        position.x = parent->width * position.x / parent->baseWidth;
        position.y = parent->height * position.y / parent->baseHeight;
    }
    flags |= 2;
    Update();
    return 0;
}
