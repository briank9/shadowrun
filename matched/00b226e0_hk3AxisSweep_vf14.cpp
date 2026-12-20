// STATUS: PARTIAL 5.8%
// FUNCTION: 00b226e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

extern unsigned long DAT_0195b754;
extern float DAT_01164150;
extern float DAT_01164154;
extern float DAT_01164158;
extern float DAT_0116415c;

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTlsMem {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* alloc(int nbytes);
    virtual void dealloc(void* p);
    char pad04[0x1c];
    char* cur;       // +0x20
    char* prev;      // +0x24
    char* stackBase; // +0x28
    char* end;       // +0x2c
};

struct hkAxis {
    unsigned short* m_markers; // +0x00
    int m_numMarkers;          // +0x04
    int m_pad08;               // +0x08
};

struct hkCastCb {
    virtual void v0();
    virtual float addHit(unsigned int bodyHandle, int extra);
};

struct hk3AxisSweep {
    char pad00[0x40];
    float m_offsetLow[4];  // +0x40
    float m_offsetHigh[4]; // +0x50
    float m_scale[4];      // +0x60
    int m_bodies;          // +0x70
    int m_numBodies;       // +0x74
    char pad78[0x04];
    hkAxis m_axes[3];      // +0x7c
    char pada0[0x0c];
    float m_offsetBase;    // +0xac

    void __thiscall castAabb(float* param_1, hkCastCb* param_2);
};

void __thiscall hk3AxisSweep::castAabb(float* param_1, hkCastCb* param_2) {
    __declspec(align(16)) float low[4];
    __declspec(align(16)) float high[4];
    float qf[4];
    unsigned int qLow[4];
    unsigned int qHigh[4];

    low[0] = param_1[0] - param_1[8];
    low[1] = param_1[1] - param_1[9];
    low[2] = param_1[2] - param_1[10];
    low[3] = param_1[3] - param_1[11];

    high[0] = param_1[8] + param_1[0];
    high[1] = param_1[9] + param_1[1];
    high[2] = param_1[10] + param_1[2];
    high[3] = param_1[11] + param_1[3];

    qf[0] = m_scale[0] * (low[0] + m_offsetLow[0]);
    qf[1] = m_scale[1] * (m_offsetLow[1] + low[1]);
    qf[2] = m_scale[2] * (m_offsetLow[2] + low[2]);
    qf[3] = m_scale[3] * (m_offsetLow[3] + low[3]);

    if (DAT_01164150 <= qf[0]) qf[0] = DAT_01164150;
    if (DAT_01164154 <= qf[1]) qf[1] = DAT_01164154;
    if (DAT_01164158 <= qf[2]) qf[2] = DAT_01164158;
    if (DAT_0116415c <= qf[3]) qf[3] = DAT_0116415c;

    if (qf[0] <= 0.0f) qf[0] = 0.0f;
    if (qf[1] <= 0.0f) qf[1] = 0.0f;
    if (qf[2] <= 0.0f) qf[2] = 0.0f;
    if (qf[3] <= 0.0f) qf[3] = 0.0f;

    qf[0] = qf[0] + 65536.0f;
    qLow[0] = (*(unsigned int*)&qf[0] >> 7) & 0xffff;
    qf[1] = qf[1] + 65536.0f;
    qLow[1] = (*(unsigned int*)&qf[1] >> 7) & 0xffff;
    qf[2] = qf[2] + 65536.0f;
    qLow[2] = (*(unsigned int*)&qf[2] >> 7) & 0xffff;
    qf[3] = qf[3] + 65536.0f;
    qLow[3] = (*(unsigned int*)&qf[3] >> 7) & 0xffff;

    qf[0] = m_scale[0] * (m_offsetLow[0] + high[0]);
    qf[1] = m_scale[1] * (m_offsetLow[1] + high[1]);
    qf[2] = m_scale[2] * (m_offsetLow[2] + high[2]);
    qf[3] = m_scale[3] * (m_offsetLow[3] + high[3]);

    if (DAT_01164150 <= qf[0]) qf[0] = DAT_01164150;
    if (DAT_01164154 <= qf[1]) qf[1] = DAT_01164154;
    if (DAT_01164158 <= qf[2]) qf[2] = DAT_01164158;
    if (DAT_0116415c <= qf[3]) qf[3] = DAT_0116415c;

    if (qf[0] <= 0.0f) qf[0] = 0.0f;
    if (qf[1] <= 0.0f) qf[1] = 0.0f;
    if (qf[2] <= 0.0f) qf[2] = 0.0f;
    if (qf[3] <= 0.0f) qf[3] = 0.0f;

    qf[0] = qf[0] + 65536.0f;
    qHigh[0] = (*(unsigned int*)&qf[0] >> 7) & 0xffff;
    qf[1] = qf[1] + 65536.0f;
    qHigh[1] = (*(unsigned int*)&qf[1] >> 7) & 0xffff;
    qf[2] = qf[2] + 65536.0f;
    qHigh[2] = (*(unsigned int*)&qf[2] >> 7) & 0xffff;
    qf[3] = qf[3] + 65536.0f;
    qHigh[3] = (*(unsigned int*)&qf[3] >> 7) & 0xffff;

    int nb = m_numBodies;
    hkTlsMem* mem = (hkTlsMem*)TlsGetValue(DAT_0195b754);
    int allocSz = (nb + 0x20) & ~0x0f;
    char* cur = mem->cur;
    unsigned char* bits;
    if (cur + allocSz > mem->end) {
        bits = (unsigned char*)mem->alloc(allocSz);
    } else {
        mem->cur = cur + allocSz;
        bits = (unsigned char*)cur;
    }

    int* pZero = (int*)bits;
    for (int i = nb >> 4; i >= 0; --i) {
        pZero[0] = 0;
        pZero[1] = 0;
        pZero[2] = 0;
        pZero[3] = 0;
        pZero += 4;
    }

    hkAxis* axis = *(hkAxis**)&param_1[12];
    if (!axis) axis = m_axes;

    unsigned short* ptrs[6];
    unsigned char mask = 1;
    for (int a = 0; a < 3; ++a) {
        unsigned short* m = axis->m_markers;
        int count = axis->m_numMarkers;
        unsigned int lo = qHigh[a];
        unsigned int hi = qLow[a];
        if (lo < m[(count >> 1) * 2]) {
            unsigned short* p = m + 2;
            unsigned short* end = m + count * 2 - 8;
            while (p < end && p[6] <= lo) {
                bits[p[1]] ^= mask;
                bits[p[3]] ^= mask;
                bits[p[5]] ^= mask;
                bits[p[7]] ^= mask;
                p += 8;
            }
            while (*p <= lo) {
                bits[p[1]] ^= mask;
                p += 2;
            }
            ptrs[a] = p;
            while (*p <= hi) {
                bits[p[1]] ^= (unsigned char)((((*p & 1) - 1) & mask));
                p += 2;
            }
            ptrs[a + 3] = p;
        } else {
            unsigned short* p = m + count * 2 - 4;
            unsigned short* beg = m + 8;
            while (p >= beg && p[-6] > hi) {
                bits[p[1]] ^= mask;
                bits[p[-1]] ^= mask;
                bits[p[-3]] ^= mask;
                bits[p[-5]] ^= mask;
                p -= 8;
            }
            while (*p > hi) {
                bits[p[1]] ^= mask;
                p -= 2;
            }
            ptrs[a + 3] = p + 2;
            while (*p > lo) {
                bits[p[1]] ^= (unsigned char)((-(int)(*p & 1)) & mask);
                p -= 2;
            }
            ptrs[a] = p + 2;
        }
        ++axis;
        mask <<= 1;
    }

    float bestT = 1.0f;
    unsigned int* w = (unsigned int*)bits;
    unsigned int* wEnd = w + (m_numBodies >> 2) + 1;
    unsigned int* bodies = (unsigned int*)(m_bodies + 0x1c);
    while (w < wEnd) {
        unsigned int val = *w;
        if (((val + 0x01010101u) & 0x08080808u) != 0) {
            if ((val & 0xff) == 7 && (bodies[-4] & 1) == 0) {
                float t = param_2->addHit(bodies[-4], 0);
                if (t <= bestT) bestT = t;
            }
            if (((val >> 8) & 0xff) == 7 && (bodies[0] & 1) == 0) {
                float t = param_2->addHit(bodies[0], 0);
                if (t <= bestT) bestT = t;
            }
            if (((val >> 16) & 0xff) == 7 && (bodies[4] & 1) == 0) {
                float t = param_2->addHit(bodies[4], 0);
                if (t <= bestT) bestT = t;
            }
            if (((val >> 24) & 0xff) == 7 && (bodies[8] & 1) == 0) {
                float t = param_2->addHit(bodies[8], 0);
                if (t <= bestT) bestT = t;
            }
        }
        bodies += 16;
        ++w;
    }

    float rayDir[4];
    rayDir[0] = param_1[4] - param_1[0];
    rayDir[1] = param_1[5] - param_1[1];
    rayDir[2] = param_1[6] - param_1[2];
    rayDir[3] = param_1[7] - param_1[3];

    int step[3];
    int enterBit[3];
    int exitBit[3];
    float invDir[3];
    float tEnter[3];
    float tExit[3];

    for (int i = 0; i < 3; ++i) {
        float d = rayDir[i] * m_scale[i];
        float ad = d < 0.0f ? -d : d;
        if (d <= 0.0f) {
            unsigned short* tmpP = ptrs[i];
            ptrs[i] = ptrs[i + 3] - 2;
            ptrs[i + 3] = tmpP - 2;
            float tmpF = low[i];
            low[i] = high[i];
            high[i] = tmpF;
            unsigned int tmpQ = qLow[i];
            qLow[i] = qHigh[i];
            qHigh[i] = tmpQ;
            step[i] = -4;
            enterBit[i] = 1;
            exitBit[i] = 0;
        } else {
            step[i] = 4;
            enterBit[i] = 0;
            exitBit[i] = 1;
        }
        float e0 = (low[i] + m_offsetLow[i]) * m_scale[i];
        float e1 = (param_1[4 + i] + m_offsetLow[i]) * m_scale[i];
        if (ad < e0 * 1.1920929e-07f || ad < e1 * 1.1920929e-07f) {
            invDir[i] = 0.0f;
            tEnter[i] = -2.0f;
            tExit[i] = -2.0f;
        } else {
            float inv = 1.0f / d;
            invDir[i] = inv;
            tEnter[i] = (e0 - m_offsetBase) * inv;
            tExit[i] = ((high[i] + m_offsetLow[i]) * m_scale[i] - m_offsetBase) * inv;
        }
    }

    bits[0] = 8;
    float timeLo[3];
    float timeHi[3];
    for (int i = 0; i < 3; ++i) {
        timeLo[i] = (float)(*ptrs[i]) * invDir[i] - tEnter[i];
        timeHi[i] = (float)(*ptrs[i + 3]) * invDir[i] - tExit[i];
    }

    for (;;) {
        int minLo = (timeLo[1] <= timeLo[0]) ? ((timeLo[2] <= timeLo[1]) ? 2 : 1) : ((timeLo[2] <= timeLo[0]) ? 2 : 0);
        int minHi = (timeHi[1] <= timeHi[0]) ? ((timeHi[1] < timeHi[2]) ? 1 : 2) : ((timeHi[0] < timeHi[2]) ? 0 : 2);
        if (timeHi[minHi] < timeLo[minLo]) {
            if (bestT < timeHi[minHi]) break;
            unsigned short* p = ptrs[minHi + 3];
            for (;;) {
                unsigned int id = p[1];
                int toggle = ((*p & 1) ^ exitBit[minHi]) << minHi;
                bits[id] ^= (unsigned char)toggle;
                if (bits[id] > 6 && toggle != 0) {
                    if (id == 0) {
                        timeHi[minHi] = 2.0f;
                        goto next_iter;
                    }
                    unsigned int h = *(unsigned int*)(m_bodies + id * 16 + 12);
                    if ((h & 1) == 0) {
                        float t = param_2->addHit(h, 0);
                        if (t <= bestT) bestT = t;
                    }
                }
                unsigned short prevV = *p;
                p = (unsigned short*)((char*)p + step[minHi]);
                ptrs[minHi + 3] = p;
                if (prevV != *p) break;
            }
            timeHi[minHi] = (float)(*p) * invDir[minHi] - tExit[minHi];
        } else {
            if (bestT < timeLo[minLo]) break;
            unsigned short* p = ptrs[minLo];
            unsigned char eb = (unsigned char)enterBit[minLo];
            for (;;) {
                unsigned int id = p[1];
                bits[id] ^= (unsigned char)(((*p & 1) ^ eb) << minLo);
                if (bits[id] > 8) {
                    timeLo[minLo] = 2.0f;
                    goto next_iter;
                }
                unsigned short prevV = *p;
                p = (unsigned short*)((char*)p + step[minLo]);
                ptrs[minLo] = p;
                if (prevV != *p) break;
            }
            timeLo[minLo] = (float)(*p) * invDir[minLo] - tEnter[minLo];
        }
    next_iter:
        ;
    }

    mem = (hkTlsMem*)TlsGetValue(DAT_0195b754);
    mem->cur = (char*)bits;
    if ((char*)bits == mem->stackBase) {
        mem->dealloc(bits);
    }
}
