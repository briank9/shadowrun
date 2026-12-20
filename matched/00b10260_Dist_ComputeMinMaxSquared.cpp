// FUNCTION: 0x00b10260
// STATUS: PARTIAL 3.6%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct __declspec(align(16)) DistVec4 {
    float x, y, z, w;
};

struct DistItem {
    float x, y, z;
    float pad0[4];
    float w;
    float pad1[4];
};

extern "C" const double g_00b10260_minEps = 0.0;
extern "C" const double g_00b10260_scale = 0.0;
extern "C" const double g_00b10260_wEps = 1.0e-6;
extern "C" const double g_00b10260_wScale = 1.0e-4;
extern "C" const float g_00b10260_initMax = 0.0f;

static __forceinline float SqDist(const DistItem& a, const DistItem& b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

struct DistFinder {
    DistItem pts[5];
    int __thiscall FindBasis();
};

int __thiscall DistFinder::FindBasis() {
    int used[5] = { 0, 0, 0, 0, 0 };
    float minD = 0.0f;
    float maxD = g_00b10260_initMax;
    int minIdx = 0;
    int maxIdx = 0;
    float dists[4];

    for (int i = 0; i < 4; ++i) {
        dists[i] = SqDist(pts[4], pts[i]);
        if (i == 0) {
            if (dists[0] >= 0.0f) minD = dists[0];
            if ((double)dists[0] >= g_00b10260_minEps) { maxD = dists[0]; maxIdx = 0; }
        } else {
            if (dists[i] >= minD) { minD = dists[i]; minIdx = i; }
            if (dists[i] > maxD) { maxD = dists[i]; maxIdx = i; }
        }
    }

    float wRef = pts[4].w - pts[maxIdx].w;
    used[minIdx] = 1;
    const DistItem& base = pts[minIdx];
    minD = (float)((double)minD * g_00b10260_scale);
    int idx2 = 4;

    for (int i = 0; i < 5; ++i) {
        if (!used[i]) {
            float d = SqDist(base, pts[i]);
            if (d >= minD) {
                minD = d;
                idx2 = i;
            }
        }
    }

    used[idx2] = 1;
    DistVec4 e1;
    e1.x = base.x - pts[idx2].x;
    e1.y = base.y - pts[idx2].y;
    e1.z = base.z - pts[idx2].z;
    e1.w = 0.0f;

    float bestArea = 0.0f;
    int idx3 = 0;
    for (int i = 0; i < 5; ++i) {
        if (!used[i]) {
            DistVec4 e2;
            e2.x = base.x - pts[i].x;
            e2.y = base.y - pts[i].y;
            e2.z = base.z - pts[i].z;
            float cx = e1.y * e2.z - e1.z * e2.y;
            float cy = e1.z * e2.x - e1.x * e2.z;
            float cz = e1.x * e2.y - e1.y * e2.x;
            float area = cx * cx + cy * cy + cz * cz;
            if (area >= bestArea) {
                bestArea = area;
                idx3 = i;
            }
        }
    }

    used[idx3] = 1;
    float bestScore = 0.0f;
    int bestIdx = 0;
    for (int i = 0; i < 4; ++i) {
        float dw = pts[i].w - wRef;
        float num = dw * dw + (float)g_00b10260_wEps;
        float threshold = (i == 0) ? (float)((double)dists[0] * g_00b10260_wScale) : (bestScore * dists[i]);
        if (num >= threshold) {
            bestScore = num / dists[i];
            bestIdx = i;
        }
    }
    if (bestIdx != 0 || bestArea > 0.0f) {
        return bestIdx;
    }
    for (int i = 0; i < 5; ++i) {
        if (!used[i]) {
            return i;
        }
    }
    return 0;
}
