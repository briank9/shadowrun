// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out middle and inertia of a number of points that share a mass evenly.
// NAME: hkInertiaTensorComputer_computeVertexCloudMassProperties
// Compute center of mass and inertia for an equally weighted point cloud.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int bytes, int type);
    static hkThreadMemory& getInstance() {
        return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    }
};
void hkArrayUtil_reserve(void* arr, int n, int elemSize);
template<class T> struct hkArray {
    T* data;
    int size;
    int capacity;
    hkArray() : data(0), size(0), capacity(0x80000000) {}
    __forceinline void setSize(int n) {
        if ((capacity & 0x3fffffff) < n)
            hkArrayUtil_reserve(this, n, sizeof(T));
        size = n;
    }
    T& operator[](int i) { return data[i]; }
    __forceinline ~hkArray() {
        if ((capacity & 0x80000000) == 0) {
            int n = capacity & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(data, n * sizeof(T), 0x15);
        }
    }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    void setAll(float k) { x = k; y = k; z = k; w = k; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
};
struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    void setZero() { c0.setAll(0.0f); c1.setAll(0.0f); c2.setAll(0.0f); }
};
struct hkMassProperties {
    float volume, mass;
    hkVector4 center;
    hkMatrix3 inertia;
};
enum hkResultEnum { HK_SUCCESS = 0, HK_FAILURE = 1 };
typedef hkResultEnum hkResult;

// FUNCTION: 00b610f0
hkResult Buffer_CopyStridedVec4(const float* input, int stride, int count, float mass, hkMassProperties& result)
{
    if (count <= 0) return HK_FAILURE;
    hkArray<hkVector4> points;
    points.setSize(count);
    __declspec(align(16)) const float* vertices = input;
    // The source holds XYZ only. As in the original, the padding lane is not copied.
    for (int i = 0; i < count; ++i) {
        points[i].x = vertices[0];
        points[i].y = vertices[1];
        points[i].z = vertices[2];
        vertices = (const float*)((const char*)vertices + stride);
    }
    result.mass = mass;
    hkMatrix3& I = result.inertia;
    I.setZero();
    result.center.setZero4();
    float pointMass = mass / (double)count;
    for (int i = 0; i < count; ++i)
        result.center.add4(points[i]);
    float scale = 1.0 / count;
    result.center.mul4(scale);
    for (int i = 0; i < count; ++i) {
        float x = points[i].x - result.center.x;
        float y = points[i].y - result.center.y;
        float z = points[i].z - result.center.z;
        I.c0.x += (y*y + z*z) * pointMass;
        I.c1.y += (x*x + z*z) * pointMass;
        I.c2.z += (x*x + y*y) * pointMass;
        I.c1.x -= x * y * pointMass;
        I.c0.y -= x * y * pointMass;
        I.c2.x -= x * z * pointMass;
        I.c0.z -= x * z * pointMass;
        I.c1.z -= y * z * pointMass;
        I.c2.y -= y * z * pointMass;
    }
    return HK_SUCCESS;
}
