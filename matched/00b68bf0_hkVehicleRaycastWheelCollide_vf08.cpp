// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Casts the ray of one wheel against everything near the car.
// NAME: hkVehicleRaycastWheelCollide_castSingleWheelRay
struct __declspec(align(16)) Query {
    float f[8];
    unsigned char flag;
    void* ctx;
};

struct Src {
    char pad[0x30];
    float f[8];
};

struct Sub {
    void __thiscall fn(const Query* q, void* out);
};

struct hkVehicleRaycastWheelCollide {
    char pad[0xc];
    void* m_ctx;
    Sub* m_sub;
    void vf08(const Src* src, int, void* out);
};

// FUNCTION: 00b68bf0
void hkVehicleRaycastWheelCollide::vf08(const Src* src, int, void* out)
{
    Query q;
    q.f[0] = src->f[0];
    q.f[1] = src->f[1];
    q.f[2] = src->f[2];
    q.f[3] = src->f[3];
    q.f[4] = src->f[4];
    q.f[5] = src->f[5];
    q.f[6] = src->f[6];
    q.f[7] = src->f[7];
    q.flag = 1;
    q.ctx = m_ctx;
    m_sub->fn(&q, out);
}
