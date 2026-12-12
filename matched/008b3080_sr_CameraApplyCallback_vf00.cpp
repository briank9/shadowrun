// STATUS: 70.7% SSE position and x87 rotation matched in size, address registers differ
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    void operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; }
};
struct Quat { float x, y, z, w; };
struct Frame {
    char reserved[0x24];
    char* base;
    int pad;
    int rotationOffset, positionOffset;
    Vec3& Position() const { return *reinterpret_cast<Vec3*>(base + positionOffset); }
    Quat* Rotation() const { return reinterpret_cast<Quat*>(base + rotationOffset); }
};
struct Camera {
    char reserved[0x50];
    Vec3 position;
    int pad;
    Quat rotation;
};

namespace sr {
struct CameraApplyCallback {
    int reserved;
    Camera* camera;
    void vf00(const Frame*);
};

// FUNCTION: 008b3080
void CameraApplyCallback::vf00(const Frame* frame) {
    Camera* target = camera;
    Quat* rotation = frame->Rotation();
    Vec3 position = frame->Position();
    target->position = position;
    target->rotation.x = rotation->x;
    target->rotation.y = rotation->y;
    target->rotation.z = rotation->z;
    target->rotation.w = rotation->w;
}
}
