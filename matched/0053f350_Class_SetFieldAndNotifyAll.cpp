// STATUS: MATCH
// DOES: [Camera] Sets the zoom of the camera for all of its views.
// NAME: Elemental::Camera::SetZoom
struct Record {
    char pad[0x40];
    float field40;
    char pad44[0x10];
    float field54, field58, field5c;
};
struct Camera {
    char pad[0x164];
    Record* records;
    int count;
    char pad16c[0x1c];
    float value;
    void Camera_BuildPerspective(float, float, float*, float, int);
    void Class_SetFieldAndNotifyAll(float, int);
};

// FUNCTION: 0053f350
void Camera::Class_SetFieldAndNotifyAll(float v, int)
{
    value = v;
    for (int i = 0; i < count; ++i) {
        Record& r = records[i];
        Camera_BuildPerspective(r.field54, r.field58, &r.field5c, r.field40, i);
    }
}
