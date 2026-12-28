// STATUS: MATCH
// DOES: [Objects] Passes a colour on to the model of an object, when it has one.
// NAME: sr::Object::SetModelColor
// FUNCTION: 008db460
struct Vec4 {
    float x, y, z, w;
};
struct Target {
    unsigned char pad[0x1e0];
    Vec4 v;
};
struct VTV {
    unsigned char pad[0x158];
    Target** target;
    int valid;
    void vf5D(const Vec4* src);
};
void VTV::vf5D(const Vec4* src) {
    if (valid) {
        Vec4* dst = &(*target)->v;
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
        dst->w = src->w;
    }
}
