// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
struct SweepMarker {
    unsigned short val;
    unsigned short handleIdx;
};

struct SweepHandle {
    unsigned short min[3]; // axis 0 -> +0x00, axis 1 -> +0x02, axis 2 -> +0x04? Wait: min[0..2], max[0..2] interleaved:
    unsigned short max[3];
    char pad[4];
};

// Actually in original asm:
// Axis 0 (markers0 at +0x7c) uses word +0x08 (min) and +0x0a (max), tests dword +0x00 and +0x04 with 0x80008000!
// So each SweepHandle stores (min, max) pairs as 3 dwords: axis1 at +0x00, axis2 at +0x04, axis0 at +0x08!
struct SweepHandleSwar {
    unsigned short lo0, hi0; // +0x00, +0x02 (word 0, word 1 -> dword 0)
    unsigned short lo1, hi1; // +0x04, +0x06 (word 2, word 3 -> dword 1)
    unsigned short lo2, hi2; // +0x08, +0x0a (word 4, word 5 -> dword 2)
    char pad[4];
};

struct SweepListener {
    void __fastcall AddPair(SweepHandleSwar* a, unsigned idx, SweepHandleSwar* b, void* out);
    void __fastcall RemovePair(SweepHandleSwar* a, unsigned idx, SweepHandleSwar* b, void* out);
};

struct hk3AxisSweep {
    char pad_00[0x70];
    SweepHandleSwar* handles; // +0x70
    char pad_74[0x08];
    SweepMarker* markers0;    // +0x7c
    char pad_80[0x88 - 0x80];
    SweepMarker* markers1;    // +0x88
    char pad_8c[0x94 - 0x8c];
    SweepMarker* markers2;    // +0x94
    char pad_98[0xa8 - 0x98];
    SweepListener* listener;  // +0xa8

    __forceinline bool overlapsOther(const SweepHandleSwar* a, const SweepHandleSwar* b, int skipAxis) {
        const unsigned int* pa = (const unsigned int*)a;
        const unsigned int* pb = (const unsigned int*)b;
        int i1 = (skipAxis == 0) ? 1 : 0;
        int i2 = (skipAxis == 2) ? 1 : 2;
        unsigned int d = (pb[i1] - pa[i1]) | (pa[i2] - pb[i2]);
        return (d & 0x80008000u) == 0;
    }

    __forceinline void updateAxis(
        int axis,
        SweepMarker* arr,
        SweepHandleSwar* h,
        unsigned hIdx,
        unsigned newMin,
        unsigned newMax,
        void* addOut,
        void* remOut)
    {
        unsigned short* hMinMax = (unsigned short*)h;
        unsigned short& hMin = hMinMax[axis * 2];
        unsigned short& hMax = hMinMax[axis * 2 + 1];

        unsigned minPos = hMin;
        SweepMarker* m = arr + minPos;
        while (newMin < m[-1].val) {
            unsigned short otherVal = m[-1].val;
            unsigned short otherIdx = m[-1].handleIdx;
            SweepHandleSwar* other = handles + otherIdx;
            m[0].val = otherVal;
            m[0].handleIdx = otherIdx;
            unsigned short* oMM = (unsigned short*)other;
            if ((otherVal & 1) != 0) {
                oMM[axis * 2 + 1] = (unsigned short)minPos;
                if (overlapsOther(h, other, axis)) {
                    listener->AddPair(h, hIdx, other, addOut);
                }
            } else {
                oMM[axis * 2] = (unsigned short)minPos;
            }
            --m;
            m[0].handleIdx = (unsigned short)hIdx;
            --minPos;
        }
        hMin = (unsigned short)minPos;
        m[0].val = (unsigned short)newMin;

        unsigned maxPos = hMax;
        m = arr + maxPos;
        while (newMax > m[1].val) {
            unsigned short otherVal = m[1].val;
            unsigned short otherIdx = m[1].handleIdx;
            SweepHandleSwar* other = handles + otherIdx;
            m[0] = m[1];
            m[1].handleIdx = (unsigned short)hIdx;
            unsigned short* oMM = (unsigned short*)other;
            if ((otherVal & 1) == 0) {
                oMM[axis * 2] = (unsigned short)maxPos;
                if (overlapsOther(h, other, axis)) {
                    listener->AddPair(h, hIdx, other, addOut);
                }
            } else {
                oMM[axis * 2 + 1] = (unsigned short)maxPos;
            }
            ++m;
            ++maxPos;
        }
        hMax = (unsigned short)maxPos;
        m[0].val = (unsigned short)newMax;

        maxPos = hMax;
        m = arr + maxPos;
        while (newMax < m[-1].val) {
            unsigned short otherVal = m[-1].val;
            unsigned short otherIdx = m[-1].handleIdx;
            SweepHandleSwar* other = handles + otherIdx;
            m[0] = m[-1];
            --m;
            m[0].handleIdx = (unsigned short)hIdx;
            unsigned short* oMM = (unsigned short*)other;
            if ((otherVal & 1) == 0) {
                oMM[axis * 2] = (unsigned short)(maxPos - 1);
                if (overlapsOther(h, other, axis)) {
                    listener->RemovePair(h, hIdx, other, remOut);
                }
            } else {
                oMM[axis * 2 + 1] = (unsigned short)(maxPos - 1);
            }
            --maxPos;
        }
        hMax = (unsigned short)maxPos;
        m[0].val = (unsigned short)newMax;

        minPos = hMin;
        m = arr + minPos;
        while (newMin > m[1].val) {
            unsigned short otherVal = m[1].val;
            unsigned short otherIdx = m[1].handleIdx;
            SweepHandleSwar* other = handles + otherIdx;
            m[0] = m[1];
            m[1].handleIdx = (unsigned short)hIdx;
            unsigned short* oMM = (unsigned short*)other;
            if ((otherVal & 1) != 0) {
                oMM[axis * 2 + 1] = (unsigned short)(minPos + 1);
                if (overlapsOther(h, other, axis)) {
                    listener->RemovePair(h, hIdx, other, remOut);
                }
            } else {
                oMM[axis * 2] = (unsigned short)(minPos + 1);
            }
            ++m;
            ++minPos;
        }
        hMin = (unsigned short)minPos;
        m[0].val = (unsigned short)newMin;
    }

    void updateAabb(unsigned* handlePtr, const int* newAabb, void* addOut, void* remOut);
};

// FUNCTION: 00b27ec0
void hk3AxisSweep::updateAabb(unsigned* handlePtr, const int* newAabb, void* addOut, void* remOut) {
    unsigned hIdx = *handlePtr;
    SweepHandleSwar* h = handles + hIdx;
    updateAxis(2, markers0, h, hIdx, (unsigned)newAabb[0], (unsigned)newAabb[4], addOut, remOut);
    updateAxis(0, markers1, h, hIdx, (unsigned)newAabb[1], (unsigned)newAabb[5], addOut, remOut);
    updateAxis(1, markers2, h, hIdx, (unsigned)newAabb[2], (unsigned)newAabb[6], addOut, remOut);
}
