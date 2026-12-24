// STATUS: MATCH
// DOES: [Animation] Moves the input values of a blender smoothly towards their target and keeps them within limits.
// NAME: Anim::AnimBlender::UpdateInput
struct Vec3 { float x, y, z; };

struct Smoother {
    char pad_0[0x38];
    float* srcX;      // +0x38
    float* srcY;      // +0x3c
    float* srcZ;      // +0x40
    float weight;     // +0x44
    Vec3 cur;         // +0x48
    Vec3 up;          // +0x54
    Vec3 down;        // +0x60
    Vec3 lo;          // +0x6c
    Vec3 hi;          // +0x78
    void Update(float dt, Vec3* v);
};

static inline float Clamp(float x, float l, float h) {
    float r;
    if (x < l) r = l;
    else if (x > h) r = h;
    else r = x;
    return r;
}

static inline float MinF(float a, float b) { return a > b ? b : a; }
static inline float MaxF(float a, float b) { return a < b ? b : a; }

// FUNCTION: 004aa0f0
void Smoother::Update(float dt, Vec3* v) {
    if (srcX) v->x = *srcX;
    if (srcY) v->y = *srcY;
    if (srcZ) v->z = *srcZ;
    v->x = Clamp(v->x, lo.x, hi.x);
    v->y = Clamp(v->y, lo.y, hi.y);
    v->z = Clamp(v->z, lo.z, hi.z);
    if (dt < 0) {
        cur.x = v->x;
        cur.y = v->y;
        cur.z = v->z;
    } else {
        if (cur.x < v->x) {
            cur.x = up.x * dt + cur.x;
            cur.x = MinF(cur.x, v->x);
        } else if (cur.x > v->x) {
            cur.x = cur.x - down.x * dt;
            cur.x = MaxF(cur.x, v->x);
        }
    }
    if (cur.y < v->y) {
        cur.y = up.y * dt + cur.y;
        cur.y = MinF(cur.y, v->y);
    } else if (cur.y > v->y) {
        cur.y = cur.y - down.y * dt;
        cur.y = MaxF(cur.y, v->y);
    }
    if (cur.z < v->z) {
        cur.z = up.z * dt + cur.z;
        cur.z = MinF(cur.z, v->z);
    } else if (cur.z > v->z) {
        cur.z = cur.z - down.z * dt;
        cur.z = MaxF(cur.z, v->z);
    }
    v->x = (1.0 - weight) * cur.x + weight * 0.0;
    v->y = (1.0 - weight) * cur.y + weight * 0.0;
    v->z = (1.0 - weight) * cur.z + weight * 0.0;
}
