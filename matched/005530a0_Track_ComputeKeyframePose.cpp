// STATUS: MATCH
// DOES: [Rendering] Adds the place of a thing to a group of shader parameters, as a matrix in the world and as one seen from the camera.
// NAME: ParameterScope::AddPlace
// named locals declared a1,b4,b0,a0,a2 set xmm0..4 naming; Pad() on the 2nd-term leaf of every row fixes load order (decl-order lesson 38).
struct Mat43 { float m[12]; };
struct __declspec(align(16)) Mat44 { float m[16]; };
struct Keyframe {
    Mat44 transform;
    char pad40[0x20];
};
struct Pool {
    char pad0[0x60];
    Mat43 base;
    char pad90[0x220 - 0x90];
    Keyframe* frames;
};
struct Entry { unsigned short index; };
struct Track {
    char pad0[0x10];
    Entry* first;
    int pad14;
    Entry* second;
    Entry* Append(Pool*, unsigned, const Mat43&);          // 0x552480
    Entry* Append(Pool*, unsigned short, const Mat44&);    // 0x5524f0
    bool ComputeKeyframePose(Pool*, const Mat43&, int);
};

__forceinline float Pad(float a) { float q = a; return q; }
// FUNCTION: 005530a0
bool Track::ComputeKeyframePose(Pool* pool, const Mat43& pose, int index)
{
    first = Append(pool, 0, pose);
    if (!first) return false;
    if (index) {
        const float* a = pool->base.m;
        const float* __restrict b = pool->frames[index].transform.m;
        Mat44 r;
        const float A1_ = a[1];
        const float B4_ = b[4];
        const float B0_ = b[0];
        const float A0_ = a[0];
        const float A2_ = a[2];
        r.m[0] = A0_ * B0_ + Pad(B4_) * A1_ + b[8] * A2_;
        r.m[4] = a[3] * B0_ + Pad(a[4]) * B4_ + a[5] * b[8];
        r.m[8] = a[6] * B0_ + Pad(a[7]) * B4_ + a[8] * b[8];
        r.m[12] = a[9] * B0_ + Pad(a[10]) * B4_ + a[11] * b[8] + b[12];
        r.m[1] = b[1] * A0_ + Pad(b[5]) * A1_ + b[9] * A2_;
        r.m[5] = b[1] * a[3] + Pad(b[5]) * a[4] + b[9] * a[5];
        r.m[9] = b[1] * a[6] + Pad(b[5]) * a[7] + b[9] * a[8];
        r.m[13] = b[1] * a[9] + Pad(b[5]) * a[10] + b[9] * a[11] + b[13];
        r.m[2] = b[2] * A0_ + Pad(b[6]) * A1_ + b[10] * A2_;
        r.m[6] = b[2] * a[3] + Pad(b[6]) * a[4] + b[10] * a[5];
        r.m[10] = b[2] * a[6] + Pad(b[6]) * a[7] + b[10] * a[8];
        r.m[14] = b[2] * a[9] + Pad(b[6]) * a[10] + b[10] * a[11] + b[14];
        r.m[3] = b[3] * A0_ + Pad(b[7]) * A1_ + b[11] * A2_;
        r.m[7] = b[3] * a[3] + Pad(b[7]) * a[4] + b[11] * a[5];
        r.m[11] = b[3] * a[6] + Pad(b[7]) * a[7] + b[11] * a[8];
        r.m[15] = b[3] * a[9] + Pad(b[7]) * a[10] + b[11] * a[11] + b[15];
        second = Append(pool, 3, r);
        if (!second) return false;
    }
    return true;
}
