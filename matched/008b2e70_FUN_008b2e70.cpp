// STATUS: MATCH
// DOES: [Camera] Returns the position and rotation of the camera at the present time of its path.
// NAME: sr::CameraPath::GetTransform
struct Controller {
    void setWeight(float);
    void setTarget(float, int);
    void update_004b9450();
    void apply();
    void finish();
};
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct Object {
    char pad0[0x18];
    int target;
    Controller* controller;
    char pad20[0x30];
    Vec3 position;
    int field5c;
    Vec4 rotation;
    void getTransform(Vec3&, Vec4&);
};

// FUNCTION: 008b2e70
void Object::getTransform(Vec3& pos, Vec4& rot)
{
    if (controller) {
        controller->setWeight(1.0f);
        controller->setTarget(1.0f, target);
        controller->update_004b9450();
        controller->apply();
        controller->finish();
        pos.x = position.x;
        pos.y = position.y;
        pos.z = position.z;
        rot.x = rotation.x;
        rot.y = rotation.y;
        rot.z = rotation.z;
        rot.w = rotation.w;
    }
}
