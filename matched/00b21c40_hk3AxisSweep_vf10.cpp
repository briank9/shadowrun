// FUNCTION: 00b21c40 ?vf10@hk3AxisSweep@@QBEXPBMPAXH@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char uchar;

extern "C" void* __stdcall TlsGetValue(uint idx);
extern "C" uint g_tlsIndex;

extern "C" float g_maxCoord[4];

struct hkThreadMem {
    void* (**vtbl)(void*);
    int pad_04[7];
    char* m_stackCur; // 0x20
    int pad_24;
    char* m_stackTop; // 0x28
    char* m_stackEnd; // 0x2c
};

struct SweepMarker {
    ushort m_value;
    ushort m_index;
};

struct SweepAxis {
    SweepMarker* m_markers;
    int m_numMarkers;
    int m_cap;
};

struct RayCollector {
    void** vtbl;
};

struct hk3AxisSweep {
    char pad00[0x40];
    float m_offset[4];   // 0x40
    char pad50[0x10];
    float m_scale[4];    // 0x60
    int m_bpData;        // 0x70
    int m_numHandles;    // 0x74
    int pad78;
    SweepAxis m_axes[3]; // 0x7c
    char pad_a0[0x0c];
    float m_ac;          // 0xac

    void vf10(const float* ray, void* collectors, int stride) const;
};

typedef float (__thiscall *CastFn)(RayCollector*, uint handle, int bundleIdx);

void hk3AxisSweep::vf10(const float* ray, void* collectors, int stride) const {
    float qf[4];
    for (int i = 0; i < 4; ++i) {
        float v = m_scale[i] * (ray[i] + m_offset[i]);
        if (v >= g_maxCoord[i]) v = g_maxCoord[i];
        if (v <= 0.0f) v = 0.0f;
        qf[i] = v + 65536.0f;
    }

    uint startIdx[4];
    for (int i = 0; i < 4; ++i) {
        startIdx[i] = (*(uint*)&qf[i] >> 7) & 0xffffu;
    }

    hkThreadMem* mem = (hkThreadMem*)TlsGetValue(g_tlsIndex);
    uint flagBytes = (uint)(m_numHandles + 0x20) & ~0xfu;
    uchar* flags;
    if (mem->m_stackCur + flagBytes <= mem->m_stackEnd) {
        flags = (uchar*)mem->m_stackCur;
        mem->m_stackCur += flagBytes;
    } else {
        typedef void* (__thiscall *AllocFn)(hkThreadMem*, int);
        flags = (uchar*)((AllocFn)mem->vtbl[5])(mem, (int)flagBytes);
    }

    uint* fp = (uint*)flags;
    for (int i = m_numHandles >> 4; i >= 0; --i) {
        fp[0] = 0; fp[1] = 0; fp[2] = 0; fp[3] = 0;
        fp += 4;
    }

    const SweepAxis* axes = *(const SweepAxis**)&ray[7];
    if (!axes) {
        axes = m_axes;
    }

    SweepMarker* ptrs[3];
    uchar mask = 0x11;
    for (int axis = 0; axis < 3; ++axis) {
        int n = axes[axis].m_numMarkers;
        SweepMarker* arr = axes[axis].m_markers;
        uint key = startIdx[axis];
        SweepMarker* cur;
        if (key < arr[n >> 1].m_value) {
            cur = arr + 1;
            while (cur < arr + n - 4 && cur[3].m_value <= key) {
                flags[cur[0].m_index] ^= mask;
                flags[cur[1].m_index] ^= mask;
                flags[cur[2].m_index] ^= mask;
                flags[cur[3].m_index] ^= mask;
                cur += 4;
            }
            while (cur->m_value <= key) {
                flags[cur->m_index] ^= mask;
                ++cur;
            }
        } else {
            cur = arr + n - 2;
            while (cur >= arr + 4 && key < cur[-3].m_value) {
                flags[cur[0].m_index] ^= mask;
                flags[cur[-1].m_index] ^= mask;
                flags[cur[-2].m_index] ^= mask;
                flags[cur[-3].m_index] ^= mask;
                cur -= 4;
            }
            while (key < cur->m_value) {
                flags[cur->m_index] ^= mask;
                --cur;
            }
            ++cur;
        }
        ptrs[axis] = cur;
        mask <<= 1;
    }

    int bundleSize = *(const int*)&ray[4];
    mem = (hkThreadMem*)TlsGetValue(g_tlsIndex);
    uint fracBytes = (uint)(bundleSize * 4 + 0x10) & ~0xfu;
    float* fracs;
    if (mem->m_stackCur + fracBytes <= mem->m_stackEnd) {
        fracs = (float*)mem->m_stackCur;
        mem->m_stackCur += fracBytes;
    } else {
        typedef void* (__thiscall *AllocFn)(hkThreadMem*, int);
        fracs = (float*)((AllocFn)mem->vtbl[5])(mem, (int)fracBytes);
    }

    for (int i = 0; i < bundleSize; ++i) {
        fracs[i] = 1.0f;
    }

    uint* endFlag = (uint*)flags + (m_numHandles >> 2) + 1;
    uint* curFlag = (uint*)flags;
    char* bp = (char*)m_bpData + 0xc;
    while (curFlag < endFlag) {
        if (((*curFlag + 0x01010101u) & 0x08080808u) == 0) {
            if (((curFlag[1] + 0x01010101u) & 0x08080808u) == 0) {
                if (((curFlag[2] + 0x01010101u) & 0x08080808u) == 0) {
                    bp += 0xc0; curFlag += 3;
                } else {
                    bp += 0x80; curFlag += 2;
                }
            } else {
                bp += 0x40; curFlag += 1;
            }
        } else {
            uchar* cb = (uchar*)curFlag;
            for (int k = 0; k < 4; ++k) {
                if (cb[k] == 'w') {
                    uint h = *(uint*)(bp + k * 0x10);
                    if ((h & 1) == 0) {
                        char* cptr = (char*)collectors;
                        for (int b = 0; b < bundleSize; ++b) {
                            float f = ((CastFn)((RayCollector*)cptr)->vtbl[1])((RayCollector*)cptr, h, b);
                            if (f < fracs[b]) fracs[b] = f;
                            cptr += stride;
                        }
                    }
                }
            }
            bp += 0x40;
            ++curFlag;
        }
    }

    flags[0] = 0x88;

    const float* toBase = *(const float**)&ray[5];
    int toStride = *(const int*)&ray[6];
    for (int b = 0; b < bundleSize; ++b) {
        float bestFrac = fracs[b];
        SweepMarker* curPtrs[3] = { ptrs[0], ptrs[1], ptrs[2] };
        const float* toPt = (const float*)((const char*)toBase + b * toStride);
        int steps[3];
        float invDir[3];
        float tBase[3];
        float nextT[3];

        for (int axis = 0; axis < 3; ++axis) {
            float d = (toPt[axis] - ray[axis]) * m_scale[axis];
            float fFrom = (ray[axis] + m_offset[axis]) * m_scale[axis];
            float fTo = (toPt[axis] + m_offset[axis]) * m_scale[axis];
            float ad = (d < 0.0f) ? -d : d;
            if (ad < fFrom * 1.1920929e-07f || ad < fTo * 1.1920929e-07f) {
                steps[axis] = 0;
                invDir[axis] = 0.0f;
                tBase[axis] = -2.0f;
            } else {
                steps[axis] = 1;
                if (d < 0.0f) {
                    steps[axis] = -1;
                    --curPtrs[axis];
                }
                invDir[axis] = 1.0f / d;
                tBase[axis] = invDir[axis] * (fFrom - m_ac);
            }
            nextT[axis] = (float)curPtrs[axis]->m_value * invDir[axis] - tBase[axis];
        }

        for (;;) {
            int minAxis = (nextT[1] <= nextT[0])
                ? ((nextT[2] <= nextT[1]) ? 2 : 1)
                : ((nextT[2] <= nextT[0]) ? 2 : 0);
            if (nextT[minAxis] > bestFrac) {
                break;
            }
            uchar bit = (uchar)(1 << (minAxis + 4));
            SweepMarker* m;
            ushort oldVal, newVal;
            do {
                m = curPtrs[minAxis];
                uint idx = m->m_index;
                flags[idx] ^= bit;
                if (flags[idx] > 0x6f) {
                    if (idx == 0) {
                        nextT[minAxis] = 2.0f;
                        goto next_iter;
                    }
                    uint h = *(uint*)((char*)m_bpData + idx * 0x10 + 0xc);
                    if ((h & 1) == 0) {
                        RayCollector* col = (RayCollector*)((char*)collectors + b * stride);
                        float f = ((CastFn)col->vtbl[1])(col, h, b);
                        if (f <= bestFrac) bestFrac = f;
                    }
                }
                oldVal = m->m_value;
                m += steps[minAxis];
                newVal = m->m_value;
                curPtrs[minAxis] = m;
            } while (oldVal == newVal);
            nextT[minAxis] = (float)m->m_value * invDir[minAxis] - tBase[minAxis];
        next_iter:
            ;
        }

        if (b < bundleSize - 1) {
            uint* f2 = (uint*)flags;
            uint* fEnd = f2 + (m_numHandles >> 2) + 1;
            while (f2 < fEnd) {
                f2[0] = ((f2[0] & 0x0f0f0f0fu) << 4) | (f2[0] & 0x0f0f0f0fu);
                f2[1] = ((f2[1] & 0x0f0f0f0fu) << 4) | (f2[1] & 0x0f0f0f0fu);
                f2 += 2;
            }
        }
    }

    mem = (hkThreadMem*)TlsGetValue(g_tlsIndex);
    mem->m_stackCur = (char*)fracs;
    if ((char*)fracs == mem->m_stackTop) {
        typedef void (__thiscall *FreeFn)(hkThreadMem*, void*);
        ((FreeFn)mem->vtbl[6])(mem, fracs);
    }
    mem = (hkThreadMem*)TlsGetValue(g_tlsIndex);
    mem->m_stackCur = (char*)flags;
    if ((char*)flags == mem->m_stackTop) {
        typedef void (__thiscall *FreeFn)(hkThreadMem*, void*);
        ((FreeFn)mem->vtbl[6])(mem, flags);
    }
}
