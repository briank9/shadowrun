// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) hkAabb {
    hkVec4 min;
    hkVec4 max;
};

struct ShapeVtbl {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void GetAabb(const float* transform, float tol, hkAabb* out); // +0x18
};

struct Collidable {
    ShapeVtbl** shape;   // +0x00
    int pad_04;
    float* motion;       // +0x08
};

struct BodyMotion {
    char pad_00[0x08];
    float* transform;    // +0x08
};

struct ExtConfig {
    char pad_00[0x10];
    char isCcd;          // +0x10
};

struct InputCtx {
    float pad_00;
    float tolerance;     // +0x04
    char pad_08[0x28 - 0x08];
    float deltaTime;     // +0x28
    int pad_2c;
    ExtConfig* cfg;      // +0x30
};

int __cdecl Bounds_ComputeTransformed(hkAabb* aabb, int outBuf, int maxCount);
void __cdecl Sort_QuickSortDwords(int buf, int lo, int hi, int flags);

static __forceinline float fmin2(float a, float b) { return (a <= b) ? a : b; }
static __forceinline float fmax2(float a, float b) { return (a >= b) ? a : b; }

// FUNCTION: 00af5000
int __cdecl Collision_ProjectHullExtentsB(
    Collidable* col,
    BodyMotion* body,
    InputCtx* input,
    hkAabb* prevAabb,
    int outBuf,
    int* outCount)
{
    float* xf = body->transform;
    float* motion = col->motion;
    hkVec4 vel;
    vel.x = 0.0f; vel.y = 0.0f; vel.z = 0.0f; vel.w = 0.0f;

    hkAabb aabb;
    hkVec4 ext;

    if (input->cfg->isCcd == 0) {
        float tol = input->tolerance * 0.5f;
        (*col->shape)->GetAabb(xf, tol, &aabb);
        ext.x = aabb.max.x - aabb.min.x;
        ext.y = aabb.max.y - aabb.min.y;
        ext.z = aabb.max.z - aabb.min.z;
        ext.w = aabb.max.w - aabb.min.w;
    } else {
        float r = xf[0x27];
        float tol = input->tolerance * 0.5f +
                    (motion[0x27] + r) * motion[0x28] +
                    r * r * xf[0x28];
        (*col->shape)->GetAabb(xf, tol, &aabb);

        float* t2 = body->transform;
        float pad = input->tolerance * 0.5f + motion[0x28];
        float dx = motion[0x14] - t2[0x0c];
        float dy = motion[0x15] - t2[0x0d];
        float dz = motion[0x16] - t2[0x0e];

        float lx = dx * t2[0] + dy * t2[1] + dz * t2[2];
        float ly = dz * t2[6] + t2[4] * dx + t2[5] * dy;
        float lz = dx * t2[8] + t2[9] * dy + t2[10] * dz;

        aabb.min.x = fmin2(aabb.min.x, lx - pad);
        aabb.min.y = fmin2(aabb.min.y, ly - pad);
        aabb.min.z = fmin2(aabb.min.z, lz - pad);
        aabb.min.w = fmin2(aabb.min.w, 0.0f - pad);

        aabb.max.x = fmax2(aabb.max.x, lx + pad);
        aabb.max.y = fmax2(aabb.max.y, ly + pad);
        aabb.max.z = fmax2(aabb.max.z, lz + pad);
        aabb.max.w = fmax2(aabb.max.w, 0.0f + pad);

        ext.x = aabb.max.x - aabb.min.x;
        ext.y = aabb.max.y - aabb.min.y;
        ext.z = aabb.max.z - aabb.min.z;
        ext.w = aabb.max.w - aabb.min.w;

        if (t2[0x27] > 0.0f) {
            float dt = t2[0x17] * input->deltaTime;
            float rx = lx - t2[0x20];
            float ry = ly - t2[0x21];
            float rz = lz - t2[0x22];
            vel.x += dt * (ry * t2[0x26] - rz * t2[0x25]);
            vel.y += dt * (t2[0x24] * rz - rx * t2[0x26]);
            vel.z += dt * (t2[0x25] * rx - ry * t2[0x24]);
            vel.w += 0.0f;
        }

        aabb.min.x += fmin2(vel.x, 0.0f);
        aabb.min.y += fmin2(vel.y, 0.0f);
        aabb.min.z += fmin2(vel.z, 0.0f);
        aabb.min.w += fmin2(vel.w, 0.0f);

        aabb.max.x += fmax2(vel.x, 0.0f);
        aabb.max.y += fmax2(vel.y, 0.0f);
        aabb.max.z += fmax2(vel.z, 0.0f);
        aabb.max.w += fmax2(vel.w, 0.0f);
    }

    if (prevAabb != 0) {
        if (prevAabb->min.x <= aabb.min.x &&
            prevAabb->min.y <= aabb.min.y &&
            prevAabb->min.z <= aabb.min.z &&
            prevAabb->max.x >= aabb.max.x &&
            prevAabb->max.y >= aabb.max.y &&
            prevAabb->max.z >= aabb.max.z) {
            return 1;
        }

        float nx = fmin2(vel.x, 0.0f);
        float ny = fmin2(vel.y, 0.0f);
        float nz = fmin2(vel.z, 0.0f);
        float nw = fmin2(vel.w, 0.0f);

        float px = fmax2(vel.x, 0.0f);
        float py = fmax2(vel.y, 0.0f);
        float pz = fmax2(vel.z, 0.0f);
        float pw = fmax2(vel.w, 0.0f);

        float halfTol = input->tolerance * 0.5f;
        ext.x *= 0.4f; ext.y *= 0.4f; ext.z *= 0.4f; ext.w *= 0.4f;

        float exMinX = fmin2(nx * -2.0f, ext.x);
        float exMinY = fmin2(ny * -2.0f, ext.y);
        float exMinZ = fmin2(nz * -2.0f, ext.z);
        float exMinW = fmin2(nw * -2.0f, ext.w);

        float exMaxX = fmax2(px * -2.0f, -ext.x);
        float exMaxY = fmax2(py * -2.0f, -ext.y);
        float exMaxZ = fmax2(pz * -2.0f, -ext.z);
        float exMaxW = fmax2(pw * -2.0f, -ext.w);

        aabb.min.x = exMaxX + (aabb.min.x - halfTol);
        aabb.min.y = exMaxY + (aabb.min.y - halfTol);
        aabb.min.z = exMaxZ + (aabb.min.z - halfTol);
        aabb.min.w = exMaxW + (aabb.min.w - halfTol);

        aabb.max.x = exMinX + aabb.max.x + halfTol;
        aabb.max.y = exMinY + aabb.max.y + halfTol;
        aabb.max.z = exMinZ + aabb.max.z + halfTol;
        aabb.max.w = exMinW + aabb.max.w + halfTol;

        *prevAabb = aabb;
    }

    int count = Bounds_ComputeTransformed(&aabb, outBuf, 0x200);
    *outCount = count;
    if (count > 1) {
        Sort_QuickSortDwords(outBuf, 0, count - 1, 0);
    }
    *(unsigned int*)(outBuf + (*outCount) * 4) = 0xffffffff;
    return 0;
}
