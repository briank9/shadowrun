// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Returns the standard value of the property "Rotation" (no rotation) and builds it at the first use.
// NAME: XuiDefault_Rotation
struct Vec4 {
    float x, y, z, w;
    Vec4() : x(0), y(0), z(0), w(1) {}
};
struct Value {
    float data[5];
    ~Value();
};

Value __stdcall MakeVariantVec4(const Vec4& v);

// FUNCTION: 00b83225
Value* Singleton_GetDefaultVec4()
{
    static Value instance = MakeVariantVec4(Vec4());
    return &instance;
}
