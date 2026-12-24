// STATUS: MATCH
// FUNCTION: 0x00613a40
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2
// DOES: [Physics] Returns speed and spin of the first body of a skeleton.
// NAME: Havok::SkeletonGlue::GetVelocities

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct BoneData {
    char pad[0x180];
    Vec4 a;
    Vec4 b;
};

extern "C" void __cdecl Vec3_Copy(void* dst, const Vec4* src);

struct SkeletonGlue {
    char pad[0x2c];
    BoneData** m_data;
    void vf16(void* outA, void* outB);
};

void SkeletonGlue::vf16(void* outA, void* outB) {
    BoneData* d = *m_data;
    Vec4 a;
    Vec4 b;
    a.x = d->a.x;
    a.y = d->a.y;
    a.z = d->a.z;
    a.w = d->a.w;
    b.x = d->b.x;
    b.y = d->b.y;
    b.z = d->b.z;
    b.w = d->b.w;
    Vec3_Copy(outA, &a);
    Vec3_Copy(outB, &b);
}
