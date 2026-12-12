// STATUS: MATCH
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& CopyAssign(const float* src);
};

// FUNCTION: 00a9fd20
Vec4& Vec4::CopyAssign(const float* src) {
    Vec4 copy;
    copy.x = src[0];
    copy.y = src[1];
    copy.z = src[2];
    copy.w = src[3];
    *this = copy;
    return *this;
}
