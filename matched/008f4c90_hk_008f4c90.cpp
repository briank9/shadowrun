// FUNCTION: 0x008f4c90
// STATUS: PARTIAL 4.7%
// NAME: Havok::hk_008f4c90
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

#include <math.h>

struct HandleEntry {
    void* ptr;
    unsigned int handle;
};

static __inline void* resolveHandle(unsigned int h) {
    HandleEntry* table = (HandleEntry*)0x011e8cf0;
    HandleEntry& e = table[h & 0xffff];
    return (e.handle == h) ? e.ptr : 0;
}

struct ClosestHitCollector {
    unsigned char data[0xd4];
    ClosestHitCollector(int a, int b, const float* p0, const float* p1) {
        ((void (__thiscall *)(ClosestHitCollector*, int, int, const float*, const float*))0x0060ba20)(this, a, b, p0, p1);
    }
    ~ClosestHitCollector() {
        ((void (__thiscall *)(ClosestHitCollector*))0x0060bae0)(this);
    }
};

struct Candidate {
    void* objA;
    void* objB;
    unsigned char data[0x60];
};

struct Caller_008f4c90 {
    void hk_008f4c90(const float* origin, const float* dir, float radiusScale, int team, void* outVec);
};
void Caller_008f4c90::hk_008f4c90(const float* origin, const float* dir, float radiusScale, int team, void* outVec) {
        unsigned char* self = (unsigned char*)this;
    unsigned char* owner = (unsigned char*)resolveHandle(*(unsigned int*)(self + 0x0c));
    unsigned char* target = (unsigned char*)resolveHandle(*(unsigned int*)(owner + 0x11c));
    if (!target) return;

    unsigned int* begin = *(unsigned int**)(owner + 0x2d4);
    unsigned int* end = *(unsigned int**)(owner + 0x2d8);
    if (begin == end) return;

    do {
        unsigned char* entry = (unsigned char*)(*begin);
        unsigned char* obj = (unsigned char*)resolveHandle(*(unsigned int*)(entry + 0x04));
        ++begin;
        if (!obj) continue;

        void* sub = resolveHandle(*(unsigned int*)(obj + 0x1c));
        if (((char (__thiscall *)(void*, void*))0x007ab1a0)(obj, sub)) continue;
        if (obj == target) continue;

        typedef char (__thiscall *VfnBool)(void*);
        if ((*(VfnBool**)obj)[0x9c / 4](obj)) continue;

        if (((char (__thiscall *)(void*, void*))0x008dc7e0)(obj, sub) &&
            !((char (__thiscall *)(void*))0x007d35f0)(target)) {
            continue;
        }
        if (*(int*)(obj + 0xf98) == 6) continue;

        int teamCmp = ((int (__thiscall *)(void*, void*))0x004ea140)(obj + 0x80, target + 0x80);
        if (teamCmp != team) continue;

        Candidate cand;
        cand.objA = obj;
        cand.objB = obj;
        cand.data[0x54] = ((char (__thiscall *)(void*, void*))0x008dc880)(obj, sub) != 0;
        cand.data[0x55] = (*(float*)(obj + 0x984) >= 1.0f) ? 1 : 0;

        unsigned char* bone = ((unsigned char* (__thiscall *)(void*))0x004ce200)(obj + 0x60);
        float center[3] = {
            *(float*)(bone + 0xb4),
            *(float*)(bone + 0xb8),
            *(float*)(bone + 0xbc)
        };
        void* xf = ((void* (__thiscall *)(void*))0x006fd750)(obj + 0x1c);
        float boxMin[3], boxMax[3], radius;
        ((void (__thiscall *)(void*, void*, float*, float*, float*))0x007aec50)(obj, xf, boxMax, boxMin, &radius);

        float mx = (boxMax[0] + boxMin[0]) * 0.5f - origin[0];
        float my = (boxMax[1] + boxMin[1]) * 0.5f - origin[1];
        float mz = (boxMax[2] + boxMin[2]) * 0.5f - origin[2];
        float invLen = 1.0f / (float)sqrt((double)(mx * mx + my * my + mz * mz));
        float dot = (dir[0] * mx * invLen) + (dir[1] * my * invLen) + (dir[2] * mz * invLen);
        if (dot <= 0.6f) continue;

        float hitPt[3], outNorm[3];
        ((void (__cdecl *)(const float*, const float*, const float*, const float*, const float*, float, float*, float*))0x008f23a0)(
            origin, dir, center, boxMin, boxMax, radius, hitPt, outNorm);

        float diff[3] = { hitPt[0] - origin[0], hitPt[1] - origin[1], hitPt[2] - origin[2] };
        float dist = ((float (__thiscall *)(float*))0x004a9050)(diff);
        float projPt[3] = {
            origin[0] + dir[0] * dist,
            origin[1] + dir[1] * dist,
            origin[2] + dir[2] * dist
        };
        float perp[3] = {
            hitPt[0] - projPt[0],
            hitPt[1] - projPt[1],
            hitPt[2] - projPt[2]
        };
        float perpLen = ((float (__thiscall *)(float*))0x004a9050)(perp);
        if (fabs((double)perpLen) > 0.0001) {
            float invP = 1.0f / perpLen;
            perp[0] *= invP;
            perp[1] *= invP;
            perp[2] *= invP;
        }
        if (perpLen >= dist * radiusScale) continue;

        unsigned char* mapEntry = ((unsigned char* (__thiscall *)(void*))0x005bb620)(target + 0xa0);
        float v0[4], v1[4];
        ((void (__cdecl *)(float*, const float*))0x00609fd0)(v0, origin);
        ((void (__cdecl *)(float*, const float*))0x00609fd0)(v1, hitPt);
        ClosestHitCollector collector(2, *(unsigned short*)(mapEntry + 0x10), v0, v1);

        void* world = *(void**)0x012790c4;
        bool hit = ((bool (__thiscall *)(void*, ClosestHitCollector*))0x0060e6d0)(world, &collector);
        if (*(int*)(target + 0x808) == 0) {
            if (!hit || ((void* (__thiscall *)(ClosestHitCollector*))0x0060bdf0)(&collector) == obj) {
                ((void (__thiscall *)(void*, Candidate*))0x008f4910)(outVec, &cand);
            }
        } else {
            if (hit && ((void* (__thiscall *)(ClosestHitCollector*))0x0060bdf0)(&collector) == obj) {
                ((void (__thiscall *)(void*, Candidate*))0x008f4910)(outVec, &cand);
            }
        }
    } while (begin != end);
}
