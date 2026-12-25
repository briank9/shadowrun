// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object, sets the float at offset 0xc of the object to zero, copies the float at offset 8 of the given record to offset 8 of the object and returns the object.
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
