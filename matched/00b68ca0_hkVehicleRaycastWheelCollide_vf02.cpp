// STATUS: PARTIAL 11.3%
// FUNCTION: 00b68ca0
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct WheelInfo {
    char pad_0[0x30];
    Vec4 hardPointWs;
    Vec4 rayEndPointWs;
    char pad_50[0x10];
    Vec4 suspensionDirWs;
    char pad_70[0x50];
};
struct WheelResult {
    Vec4 contactPointWs;
    Vec4 contactNormalWs;
    float slipVelocity;
    float bodyPtr;
    float shapeKey;
    float suspensionLen;
    float velAlongNormal;
    float rayFraction;
    float pad_38[2];
};
struct RayResult {
    Vec4 normal;
    float hitFraction;
    int pad_14;
    int shapeKeys[8];
    int pad_38;
    int pad_3c;
    int pad_40[4];
    int collidable;
};
struct Body {
    char pad_0[0x5c];
    int extra;
};
struct VehicleData {
    char pad_0[0x20];
    signed char numWheels;
    char pad_21[0x63];
    float maxSuspensionVel;
    char* wheelArray;
};
struct Suspension {
    char pad_0[8];
    char* wheelParams;
};
struct Vehicle {
    char pad_0[0x1c];
    VehicleData* data;
    char pad_20[0x14];
    Suspension* susp;
    char pad_38[0x10];
    WheelInfo* wheelInfo;
};
extern void __cdecl hk_008c95e0(const float* p, float* out);
struct RaycastCollide {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void getFriction(Vehicle* v, signed char idx, const Vec4* n, Body** out);
    virtual void castRay(WheelInfo* wi, Vehicle* v, RayResult* out);
    virtual void initStep(Vehicle* v);
    void vf02(void* p1, Vehicle* v, WheelResult* results);
};
void RaycastCollide::vf02(void* p1, Vehicle* v, WheelResult* results) {
    initStep(v);
    signed char i = 0;
    if (v->data->numWheels <= 0) return;
    do {
        WheelInfo* wi = &v->wheelInfo[i];
        RayResult ray;
        ray.hitFraction = 1.0f;
        ray.shapeKeys[0] = -1;
        ray.collidable = 0;
        WheelResult* r = &results[i];
        castRay(wi, v, &ray);
        float suspRest = *(float*)(v->susp->wheelParams + 0x20 + i * 0x30);
        float wheelRad = *(float*)(v->data->wheelArray + i * 0x28);
        if (ray.collidable == 0) {
            r->bodyPtr = 0.0f;
            r->suspensionLen = suspRest;
            r->velAlongNormal = 0.0f;
            r->contactPointWs = wi->rayEndPointWs;
            r->contactNormalWs.x = -wi->suspensionDirWs.x;
            r->contactNormalWs.y = -wi->suspensionDirWs.y;
            r->contactNormalWs.z = -wi->suspensionDirWs.z;
            r->slipVelocity = 0.0f;
            r->rayFraction = 1.0f;
        } else {
            r->contactNormalWs = ray.normal;
            for (int k = 0; k < 8 && ray.shapeKeys[k] != -1; ++k) {
                r->shapeKey = *(float*)&ray.shapeKeys[k];
            }
            float bodyVal = (*(char*)(ray.collidable + 0x18) == 1)
                ? (float)(*(signed char*)(ray.collidable + 0x10) + ray.collidable)
                : 0.0f;
            r->bodyPtr = bodyVal;
            float hitLen = (suspRest + wheelRad) * ray.hitFraction;
            r->suspensionLen = hitLen - wheelRad;
            r->contactPointWs.x = wi->suspensionDirWs.x * hitLen + wi->hardPointWs.x;
            r->contactPointWs.y = wi->suspensionDirWs.y * hitLen + wi->hardPointWs.y;
            r->contactPointWs.z = wi->suspensionDirWs.z * hitLen + wi->hardPointWs.z;
            r->contactPointWs.w = wi->suspensionDirWs.w * hitLen + wi->hardPointWs.w;
            Body* b = *(Body**)((int)bodyVal + 0x5c);
            getFriction(v, i, &ray.normal, &b);
            r->slipVelocity = (float)(int)b;
            float dot = wi->suspensionDirWs.z * r->contactNormalWs.z
                      + wi->suspensionDirWs.x * r->contactNormalWs.x
                      + wi->suspensionDirWs.y * r->contactNormalWs.y;
            Vec4 v1, v2;
            hk_008c95e0(&r->contactPointWs.x, &v1.x);
            hk_008c95e0(&r->contactPointWs.x, &v2.x);
            float dvx = v1.x - v2.x, dvy = v1.y - v2.y, dvz = v1.z - v2.z;
            float frac;
            if (dot <= -v->data->maxSuspensionVel) {
                frac = -1.0f / dot;
                r->velAlongNormal = frac * (r->contactNormalWs.z * dvz + dvx * r->contactNormalWs.x + r->contactNormalWs.y * dvy);
            } else {
                r->velAlongNormal = 0.0f;
                frac = 1.0f / v->data->maxSuspensionVel;
            }
            r->rayFraction = frac;
        }
        ++i;
    } while (i < v->data->numWheels);
}
