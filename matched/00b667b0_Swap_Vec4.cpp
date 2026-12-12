// STATUS: MATCH
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        w = other.w;
        return *this;
    }
};

// FUNCTION: 00b667b0
void Swap_Vec4(Vec4& a, Vec4& b) {
    Vec4 temp;
    temp = a;
    a = b;
    b = temp;
}
