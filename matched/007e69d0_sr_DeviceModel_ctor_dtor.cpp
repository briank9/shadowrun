// STATUS: MATCH
// DOES: [Objects] Creates the settings of a device with their standard values.
// NAME: sr::Device::Model::Model
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vec3& Zero() { static Vec3 z(0.0f, 0.0f, 0.0f); return z; }
};

namespace sr {
struct ObjectModel {
    ObjectModel(int a);   // 0x7f43b0
    virtual ~ObjectModel();
    char pad[0x338 - 4];
};
struct DeviceModel : ObjectModel {
    Vec3 field_338;
    float field_344;
    float field_348;
    float field_34c;
    DeviceModel(int a);
};

// FUNCTION: 007e69d0
DeviceModel::DeviceModel(int a) : ObjectModel(a), field_338(Vec3::Zero()), field_348(0.0f), field_34c(0.0f) {
    field_344 = 1.0f;
}
}
