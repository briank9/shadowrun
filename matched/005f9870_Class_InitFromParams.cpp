// STATUS: MATCH
// DOES: [Math] Works out the direction from a viewer to a point.
// NAME: gaia::ViewDirection::Set_005f9870
struct Vector {
    float x, y, z;
    Vector& operator=(const Vector& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Matrix { Vector x, y, z, origin; };
struct Object {
    char pad00[0x1c];
    bool a, b, c, d, e, f;
    char pad22[0xe];
    Matrix matrix;
    Vector position;
    char pad6c[0x18];
    bool active;
    void reset_005f9470();
    void init(const Matrix& matrix, const Vector& position);
};

// FUNCTION: 005f9870
void Object::init(const Matrix& m, const Vector& p) {
    matrix = m;
    position = p;
    c = false;
    b = false;
    a = false;
    e = false;
    f = false;
    active = false;
    reset_005f9470();
}
