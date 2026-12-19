// STATUS: PARTIAL 00a47fd0 84.8%
// FLAGS: /O2 /Gy
// BATCH: fresh_0332
// FUNCTION: 00a47fd0
struct Skel_00a47fd0 {
    int pad;
    short* parentIndices;
};
struct QsTransform_00a47fd0 {
    float translation[4];
    float rotation[4];
    float scale[4];
};
struct Vec4_00a47fd0 {
    float x, y, z, w;
};
void hk_00a47fd0(const Skel_00a47fd0* skel, const QsTransform_00a47fd0* pose, int boneIndex, Vec4_00a47fd0* out) {
    out->x = 1.0f;
    out->y = 1.0f;
    out->z = 1.0f;
    out->w = 0.0f;
    for (int i = boneIndex; i != -1; i = skel->parentIndices[i]) {
        const float* s = pose[i].scale;
        out->x = out->x * s[0];
        out->y = out->y * s[1];
        out->z = out->z * s[2];
        out->w = out->w * s[3];
    }
}
