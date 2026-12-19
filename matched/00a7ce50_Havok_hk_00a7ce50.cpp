// FUNCTION: 0x00a7ce50
// STATUS: 1.7% (draft partial; Havok hk_00a7ce50 sphere-box)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <windows.h>
#include <intrin.h>
#include <math.h>
extern DWORD DAT_0195b8f8;
extern const char DAT_00f2f250[];
struct hkVec4 { float x, y, z, w; };
void Vec3_TransformPoint(int m, float* p);

static void hkTimerEnter(const char* name) {
    char* tls = (char*)TlsGetValue(DAT_0195b8f8);
    void** cur = *(void***)(tls + 4);
    if (cur < *(void***)(tls + 0xc)) {
        cur[0] = (void*)name;
        cur[1] = (void*)(unsigned int)__rdtsc();
        *(void***)(tls + 4) = cur + 3;
    }
}

void Havok_hk_00a7ce50(int* bodyA, int* bodyB, int input, int* output) {
    hkTimerEnter("TtSphereBox");
    int tA = bodyA[2];
    hkVec4 local;
    Vec3_TransformPoint(bodyB[2], (float*)(tA + 0x30));
    float ax = fabsf(local.x), ay = fabsf(local.y), az = fabsf(local.z);
    int sB = *bodyB, sA = *bodyA;
    float hx = *(float*)(sB + 0x20), hy = *(float*)(sB + 0x24), hz = *(float*)(sB + 0x28);
    float cx = (hx <= ax) ? hx : ax;
    float cy = (hy <= ay) ? hy : ay;
    float cz = (hz <= az) ? hz : az;
    float dx = ax - hx, dy = ay - hy, dz = az - hz;
    float sep;
    hkVec4 norm;
    if (cz - az >= 0.0f && cy - ay >= 0.0f && cx - ax >= 0.0f) {
        int axis;
        float* col;
        if (dx <= dy) {
            if (dy <= dz) { axis = 2; col = (float*)(bodyB[2] + 0x20); sep = dz; }
            else { axis = 1; col = (float*)(bodyB[2] + 0x10); sep = dy; }
        } else {
            if (dx <= dz) { axis = 2; col = (float*)(bodyB[2] + 0x20); sep = dz; }
            else { axis = 0; col = (float*)(bodyB[2]); sep = dx; }
        }
        norm.x = col[0]; norm.y = col[1]; norm.z = col[2]; norm.w = 0.0f;
        if ((&local.x)[axis] < 0.0f) {
            norm.x = -norm.x; norm.y = -norm.y; norm.z = -norm.z; norm.w = -norm.w;
        }
        sep = (sep - *(float*)(sB + 0x10)) - *(float*)(sA + 0x10);
    } else {
        float dist = sqrtf(cx*cx + cy*cy + cz*cz);
        sep = dist - (*(float*)(sB + 0x10) + *(float*)(sA + 0x10));
        if (*(float*)(input + 4) < sep) { hkTimerEnter(DAT_00f2f250); return; }
        float inv = 1.0f / dist;
        norm.x = cx * inv; norm.y = cy * inv; norm.z = cz * inv; norm.w = 0.0f;
    }
    if (sep <= *(float*)(input + 4)) {
        float* cp = *(float**)output;
        cp[4] = norm.x; cp[5] = norm.y; cp[6] = norm.z; cp[7] = sep;
    }
    hkTimerEnter(DAT_00f2f250);
}
