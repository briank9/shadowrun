// STATUS: 91.4% matrix multiply XMM allocation and scheduling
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

// FUNCTION: 005530a0
bool Track::ComputeKeyframePose(Pool* pool, const Mat43& pose, int index)
{
    first = Append(pool, 0, pose);
    if (!first) return false;
    if (index) {
        const float* a = pool->base.m;
        const float* __restrict b = pool->frames[index].transform.m;
        Mat44 r;
        const float a02 = a[2];
        r.m[0] = a[0] * b[0] + b[4] * a[1] + b[8] * a02;
        r.m[4] = a[3] * b[0] + a[4] * b[4] + a[5] * b[8];
        r.m[8] = a[6] * b[0] + a[7] * b[4] + a[8] * b[8];
        r.m[12] = a[9] * b[0] + a[10] * b[4] + a[11] * b[8] + b[12];
        r.m[1] = b[1] * a[0] + b[5] * a[1] + b[9] * a02;
        r.m[5] = b[1] * a[3] + b[5] * a[4] + b[9] * a[5];
        r.m[9] = b[1] * a[6] + b[5] * a[7] + b[9] * a[8];
        r.m[13] = b[1] * a[9] + b[5] * a[10] + b[9] * a[11] + b[13];
        r.m[2] = b[2] * a[0] + b[6] * a[1] + b[10] * a02;
        r.m[6] = b[2] * a[3] + b[6] * a[4] + b[10] * a[5];
        r.m[10] = b[2] * a[6] + b[6] * a[7] + b[10] * a[8];
        r.m[14] = b[2] * a[9] + b[6] * a[10] + b[10] * a[11] + b[14];
        r.m[3] = b[3] * a[0] + b[7] * a[1] + b[11] * a02;
        r.m[7] = b[3] * a[3] + b[7] * a[4] + b[11] * a[5];
        r.m[11] = b[3] * a[6] + b[7] * a[7] + b[11] * a[8];
        r.m[15] = b[3] * a[9] + b[7] * a[10] + b[11] * a[11] + b[15];
        second = Append(pool, 3, r);
        if (!second) return false;
    }
    return true;
}
