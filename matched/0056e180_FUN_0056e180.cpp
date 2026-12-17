// STATUS: MATCH
// Thiscall: copies a float[3] from the argument into this->x,y,z and zeroes this->w; returns this.
struct Vec4Set3 {
    float x, y, z, w;
    Vec4Set3& Set3(const float* s);
};

// FUNCTION: 0056e180
Vec4Set3& Vec4Set3::Set3(const float* s) {
    x = s[0];
    y = s[1];
    z = s[2];
    w = 0.0f;
    return *this;
}
