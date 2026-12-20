// STATUS: 26.4% stack frame sub esp,0xa4 vs 0xc4 and transform loop scheduling diffs
// TARGET: 00b09360
// FLAGS: /O2 /Ob2 /Oi /Oy /GF /Gy /EHs-c- /GS- /MT

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

static __forceinline void copyVec4(hkVec4& dst, const hkVec4& src) {
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
    dst.w = src.w;
}

typedef void (__cdecl *PenetrationTestFn)(
    void* a, void* b, const float* mat, float tol,
    hkVec4* outA, hkVec4* outB, hkVec4* diffs, int* numVerts, hkVec4* outPlane);

typedef void (__cdecl *ClosestPointsSegFn)(
    const hkVec4* pA, const hkVec4* dA, const hkVec4* pB, const hkVec4* dB, void* out);

struct hkObj00b09360 {
    int countA;          // 0x00
    int countB;          // 0x04
    int pad08[3];        // 0x08..0x13
    int flag14;          // 0x14
    int pad18[2];        // 0x18..0x1f
    hkVec4 ptsA[4];      // 0x20..0x5f
    hkVec4 pad60[4];     // 0x60..0x9f
    hkVec4 ptsBLocal[4]; // 0xa0..0xdf
    hkVec4 ptsBWorld[4]; // 0xe0..0x11f
    hkVec4 outPlane;     // 0x120..0x12f
    int outRes;          // 0x130

    void __thiscall FindClosestPoint() {
        ((void (__thiscall *)(hkObj00b09360*))0x00b07b90)(this);
    }

    void __thiscall Run(void* p1, void* p2, const float* mat);
};

// FUNCTION: 00b09360
void __thiscall hkObj00b09360::Run(void* p1, void* p2, const float* mat) {
    int numVerts = 4;
    if (countB >= 3) {
        if (countB > 3) {
            copyVec4(ptsA[3], ptsA[0]);
        } else {
            if (countA > 1) {
                copyVec4(ptsA[3], ptsA[1]);
                copyVec4(ptsBWorld[3], ptsBWorld[0]);
                copyVec4(ptsBLocal[3], ptsBLocal[0]);
            } else {
                numVerts = 3;
            }
        }
        copyVec4(ptsA[1], ptsA[0]);
        copyVec4(ptsA[2], ptsA[0]);
    } else {
        if (countA >= 3) {
            if (countA > 3) {
                copyVec4(ptsBWorld[3], ptsBWorld[1]);
                copyVec4(ptsBLocal[3], ptsBLocal[1]);
            } else {
                if (countB > 1) {
                    copyVec4(ptsA[3], ptsA[0]);
                    copyVec4(ptsBWorld[3], ptsBWorld[0]);
                    copyVec4(ptsBLocal[3], ptsBLocal[0]);
                } else {
                    numVerts = 3;
                }
            }
            copyVec4(ptsBWorld[2], ptsBWorld[0]);
            copyVec4(ptsBLocal[2], ptsBLocal[0]);
            copyVec4(ptsBWorld[1], ptsBWorld[0]);
            copyVec4(ptsBLocal[1], ptsBLocal[0]);
        } else {
            numVerts = 1;
        }
    }

    hkVec4 diffs[4];
    if (numVerts > 0) {
        int n = numVerts;
        hkVec4* pa = ptsA;
        hkVec4* pb = ptsBLocal;
        hkVec4* d = diffs;
        do {
            d->x = pa->x - pb->x;
            d->y = pa->y - pb->y;
            d->z = pa->z - pb->z;
            d->w = pa->w - pb->w;
            pa++;
            pb++;
            d++;
            n--;
        } while (n != 0);
    }

    hkVec4 plane;
    ((PenetrationTestFn)0x00b38dc0)(
        p1, p2, mat, *(const float*)0x00f1d624,
        ptsA, ptsBWorld, diffs, &numVerts, &plane);

    if (numVerts == 1) {
        countA = 1;
        countB = 1;
    } else {
        countA = 3;
        countB = 3;
        unsigned int id0 = (*(unsigned int*)&ptsA[0].w) & 0xc0ffffffU;
        unsigned int id1 = (*(unsigned int*)&ptsA[1].w) & 0xc0ffffffU;
        unsigned int id2 = (*(unsigned int*)&ptsA[2].w) & 0xc0ffffffU;
        if (id1 == id2 || id0 == id2) {
            countA = 2;
        }
        if (id0 == id1) {
            countA--;
            copyVec4(ptsA[0], ptsA[countA]);
        }

        unsigned int bid0 = (*(unsigned int*)&ptsBWorld[0].w) & 0xc0ffffffU;
        unsigned int bid1 = (*(unsigned int*)&ptsBWorld[1].w) & 0xc0ffffffU;
        unsigned int bid2 = (*(unsigned int*)&ptsBWorld[2].w) & 0xc0ffffffU;
        if (bid1 == bid2 || bid0 == bid2) {
            countB--;
        }
        if (countB >= 2 && bid0 == bid1) {
            countB--;
            copyVec4(ptsBWorld[0], ptsBWorld[countB]);
        }

        hkVec4 c0, c1, c2, c3;
        copyVec4(c0, *(const hkVec4*)(mat + 0));
        copyVec4(c1, *(const hkVec4*)(mat + 4));
        copyVec4(c2, *(const hkVec4*)(mat + 8));
        copyVec4(c3, *(const hkVec4*)(mat + 12));
        int i = countB - 1;
        do {
            float x = ptsBWorld[i].x;
            float y = ptsBWorld[i].y;
            float z = ptsBWorld[i].z;
            ptsBLocal[i].x = c3.x + z * c2.x + x * c0.x + y * c1.x;
            ptsBLocal[i].y = c2.y * z + c0.y * x + c1.y * y + c3.y;
            ptsBLocal[i].z = z * c2.z + x * c0.z + c1.z * y + c3.z;
            ptsBLocal[i].w = 0.0f;
            --i;
        } while (i >= 0);

        if (countA + countB > 4) {
            FindClosestPoint();
        }

        if (countA == 2 && countB == 2) {
            hkVec4 dA, dB;
            dA.x = ptsA[1].x - ptsA[0].x;
            dA.y = ptsA[1].y - ptsA[0].y;
            dA.z = ptsA[1].z - ptsA[0].z;
            dA.w = ptsA[1].w - ptsA[0].w;
            dB.x = ptsBLocal[1].x - ptsBLocal[0].x;
            dB.y = ptsBLocal[1].y - ptsBLocal[0].y;
            dB.z = ptsBLocal[1].z - ptsBLocal[0].z;
            dB.w = ptsBLocal[1].w - ptsBLocal[0].w;
            ((ClosestPointsSegFn)0x00af8be0)(ptsA, &dA, ptsBLocal, &dB, &outRes);
        }
    }

    copyVec4(outPlane, plane);
    flag14 = 1;
}
