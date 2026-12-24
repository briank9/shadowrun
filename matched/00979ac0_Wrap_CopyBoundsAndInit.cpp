// STATUS: MATCH
// DOES: [Camera] Puts the camera of a shot at a place at once.
// NAME: sr::CameraShot::SetPlace
struct Vec {
    float x, y, z;
    Vec(const Vec &v) : x(v.x), y(v.y), z(v.z) {}
    Vec &operator=(const Vec &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Input { char pad[0x24]; Vec position; };
struct Bounds { void Init(const Vec &, const Vec &, float, int); };
struct Object {
    char pad[0x40];
    Vec position;
    Bounds bounds;
    void Prepare(Input *);
    void Init(Input *);
};

// FUNCTION: 00979ac0
void Object::Init(Input *input) {
    Vec point(input->position);
    Prepare(input);
    position = point;
    bounds.Init(point, point, 0.0f, 0);
}
