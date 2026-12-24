// STATUS: MATCH
// DOES: [Characters] Returns the eye position and look direction of a character as one transform.
// NAME: sr::Biped::GetEyeTransform
struct Vec3 {
    float x, y, z;
};

struct Transform {
    float matrix[3][3];
    Vec3 position;
    void SetFromEulerAngles(const Vec3& angles);
};

struct Obj {
    char pad[0x3b8];
    Vec3 angles;
    void GetPositionWithOffset(Vec3& out);
    void CopyPositionAndUpdateRot(Transform* target);
};

// FUNCTION: 007af4c0
void Obj::CopyPositionAndUpdateRot(Transform* target) {
    Vec3 pos;
    GetPositionWithOffset(pos);
    target->position.x = pos.x;
    target->position.y = pos.y;
    target->position.z = pos.z;
    target->SetFromEulerAngles(angles);
}
