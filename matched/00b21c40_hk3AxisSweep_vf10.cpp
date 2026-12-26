// STATUS: PARTIAL (91.8%, 15 wrong rows; was 80.8%, 36 rows), exact length, no filler; left: the original keeps a second copy of the scaled direction on the x87 stack in the axis setup (10 rows) and the operand order of two of the three start times (4 rows)
// NAME: hkp3AxisSweep::castRay
// DOES: [Physics] Casts a bundle of rays from one start point through the collision broad phase to find which objects they could hit.
// FLAGS: /O2 /Gy /GS-
#include <math.h>
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
    __forceinline hkReal min2(hkReal a, hkReal b) { return a < b ? a : b; }
    __forceinline hkReal max2(hkReal a, hkReal b) { return a > b ? a : b; }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void mul4(const hkVector4& a) { x = x * a.x; y = y * a.y; z = z * a.z; w = w * a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = hkMath::min2(a.x, b.x); y = hkMath::min2(a.y, b.y); z = hkMath::min2(a.z, b.z); w = hkMath::min2(a.w, b.w); }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = hkMath::max2(a.x, b.x); y = hkMath::max2(a.y, b.y); z = hkMath::max2(a.z, b.z); w = hkMath::max2(a.w, b.w); }
};

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);     // +0x14
    virtual void onStackUnderflow(void* p);        // +0x18
    char pad_4[0x1c];
    char* m_stackCurrent;   // +0x20
    char* m_stackPrev;
    char* m_stackBase;      // +0x28
    char* m_stackEnd;       // +0x2c
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) { m_stackCurrent = next; return current; }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n, int extra = 0) { return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T) + extra); }
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

struct hkBroadPhaseCastCollector {
    virtual ~hkBroadPhaseCastCollector();
    virtual hkReal addBroadPhaseHandle(hkUint32 handle, int castIndex);
};
struct hkEndPoint { hkUint16 m_value; hkUint16 m_nodeIndex; };
struct hkAxis { hkEndPoint* m_data; int m_size; int m_capacityAndFlags; };
struct hkNode { hkUint32 min_yz, max_yz; hkUint16 min_x, max_x; hkUint32 m_handle; __forceinline hkUint32 isMarker() const { return m_handle & 1; } };
struct hkpCastRayInput { hkVector4 m_from; int m_numCasts; const hkVector4* m_toBase; int m_toStriding; const hkAxis* m_aabbCacheInfo; };
extern const hkVector4 g_hk3AxisSweep_max;   // 0x1164150
template <typename T> __forceinline T* hkAddByteOffset(T* p, int n) { return (T*)((char*)p + n); }
template <typename T> __forceinline const T* hkAddByteOffsetConst(const T* p, int n) { return (const T*)((const char*)p + n); }

struct hkQuadReal { hkReal v[4]; };
static __forceinline void convertVector(const hkVector4& in, const hkVector4& offset, const hkVector4& scale, hkUint32* out)
{
    hkVector4 zero; zero.setZero4();
    hkVector4 u;
    u.setAdd4(in, offset);
    u.mul4(scale);
    u.setMin4(u, g_hk3AxisSweep_max);
    u.setMax4(u, zero);
    // float + 65536.0 puts the integer part in the mantissa; bits 7..22 are the 16-bit value
    hkVector4 m; m(0) = m(1) = m(2) = m(3) = 65536.0f; u.add4(m);
    union { hkQuadReal q; hkUint32 i[4]; } w; w.q = *(const hkQuadReal*)&u;
    hkUint16 h[4]; h[0] = hkUint16(w.i[0] >> 7); h[1] = hkUint16(w.i[1] >> 7); h[2] = hkUint16(w.i[2] >> 7); h[3] = hkUint16(w.i[3] >> 7);out[0] = h[0]; out[1] = h[1]; out[2] = h[2]; out[3] = h[3];
}
static __forceinline int minIndex3(const hkReal* v)
{
    int r; if (v[0] < v[1]) { r = v[0] < v[2] ? 0 : 2; } else { r = v[1] < v[2] ? 1 : 2; } return r;
}
#define FLIP(i) { hkUint8* r = bits + (i); *r ^= mask; }
struct hk3AxisSweep {
    char m_pad[0x40];
    hkVector4 m_offsetLow, m_offsetHigh, m_scale;   // 0x40
    hkNode* m_nodes; int m_numNodes; int m_nodesCap; // 0x70
    hkAxis m_axis[3];                                // 0x7c
    char m_pada0[0x0c];
    hkReal m_intToFloatFloorCorrection;              // 0xac

    void __thiscall castRay(const hkpCastRayInput& input, hkBroadPhaseCastCollector* collectorBase, int collectorStriding) const;
};
static __forceinline void addHandle(const hkNode& node, const hkpCastRayInput& input, hkBroadPhaseCastCollector* collectorBase, int collectorStriding, hkReal* earlyOuts)
{
    if (!(node.m_handle & 1)) { hkBroadPhaseCastCollector* collector = collectorBase; for (int i = 0; i < input.m_numCasts; i++) { earlyOuts[i] = hkMath::min2(earlyOuts[i], collector->addBroadPhaseHandle(node.m_handle, i)); collector = hkAddByteOffset(collector, collectorStriding); } }
}
static __forceinline void addHandle(hkUint32 h, const hkpCastRayInput& input, hkBroadPhaseCastCollector* collectorBase, int collectorStriding, hkReal* earlyOuts)
{
    if (!(h & 1)) { hkBroadPhaseCastCollector* collector = collectorBase; for (int i = 0; i < input.m_numCasts; i++) { earlyOuts[i] = hkMath::min2(earlyOuts[i], collector->addBroadPhaseHandle(h, i)); collector = hkAddByteOffset(collector, collectorStriding); } }
}
typedef double hkSimd;   // off/scale are kept on the x87 stack without a float store, so they are not plain hkReal locals
static __forceinline const hkEndPoint* flipToStart(const hkAxis& axis, const hkUint32& pos0, const hkUint32& mask, hkUint8* const& bits)
{
    int size = axis.m_size; hkEndPoint* p = axis.m_data;
            if (pos0 < p[size >> 1].m_value)
            {
                const hkUint32 pos = pos0;
                const hkEndPoint* end = &p[size - 4];
                p += 1;
                while (p < end && p[3].m_value <= pos) {
                    FLIP(p[0].m_nodeIndex); FLIP(p[1].m_nodeIndex); FLIP(p[2].m_nodeIndex); FLIP(p[3].m_nodeIndex);
                    p += 4;
                }
                while (!(p->m_value > pos)) { FLIP(p->m_nodeIndex); p++; } return p;
            }
            else
            {
                const hkUint32 pos = pos0;
                const hkEndPoint* const end = p + 4;
                p += size - 2;
                while (p >= end && p[-3].m_value > pos) {
                    FLIP(p[0].m_nodeIndex); FLIP(p[-1].m_nodeIndex); FLIP(p[-2].m_nodeIndex); FLIP(p[-3].m_nodeIndex);
                    p -= 4;
                }
                while (!(p->m_value <= pos)) { FLIP(p->m_nodeIndex); p--; }
                return p + 1;
            }
}

static __forceinline void setupAxis(hkSimd d, hkSimd from, const hkReal& floorCorr, int& step, const hkEndPoint*& ptr, hkReal& invDir, hkReal& offset)
{
                    step = sizeof(hkEndPoint);
                    hkReal inv = hkReal(1.0f / d);
                    if (d < 0.0f)
                    {
                        step = -(int)sizeof(hkEndPoint);
                        ptr--;
                    }
                    invDir = inv;
                    offset = hkReal(from - floorCorr) * inv;
}

static __forceinline void resetBits(void* bits, const int& numNodes)
{
            hkUint32* it = (hkUint32*)bits;
            const hkUint32* end = it + (numNodes >> 2) + 1;
            while (it < end)
            {
                hkUint32 a = it[0] & 0x0f0f0f0f;
                hkUint32 b = it[1] & 0x0f0f0f0f;
                it[0] = (a << 4) | a;
                it[1] = (b << 4) | b;
                it += 2;
            }
}
// FUNCTION: 00b21c40
void hk3AxisSweep::castRay(const hkpCastRayInput& input, hkBroadPhaseCastCollector* collectorBase, int collectorStriding) const
{
    const hkEndPoint* startPtr[3];
    hkUint8* bits;
    {
        hkUint32 start[4]; convertVector(input.m_from, m_offsetLow, m_scale, start);
        bits = hkAllocateStack<hkUint8>(m_numNodes, 16);
        {
            hkVector4* block = (hkVector4*)bits;
            for (int i = m_numNodes >> 4; i >= 0; --i) (block++)->setZero4();
        }
        const hkAxis* cache = input.m_aabbCacheInfo; if (!cache) cache = m_axis; hkUint32 mask = 0x11; for (int a = 0; a < 3; mask <<= 1, a++)

        {
            startPtr[a] = flipToStart(cache[a], start[a], mask, bits);
        }
    }

    hkReal* earlyOuts = hkAllocateStack<hkReal>(input.m_numCasts);
    {
        for (int i = 0; i < input.m_numCasts; i++) earlyOuts[i] = 1.0f;
    }
    {
        const hkUint32* it = (const hkUint32*)bits; const hkNode* n0 = m_nodes; const hkNode* n1 = n0 + 1; const hkNode* n2 = n0 + 2; const hkNode* n3 = n0 + 3; const hkUint32* end = it + (m_numNodes >> 2) + 1;
        while (it < end)
        {
            if (((it[0] + 0x01010101) & 0x08080808) == 0)
            {
                if (((it[1] + 0x01010101) & 0x08080808) == 0)
                {
                    if (((it[2] + 0x01010101) & 0x08080808) == 0) { n0 += 12; n1 += 12; n2 += 12; n3 += 12; it += 3; continue; }
                    n0 += 8; n1 += 8; n2 += 8; n3 += 8; it += 2; continue;
                }
                n0 += 4; n1 += 4; n2 += 4; n3 += 4; it += 1; continue;
            }
            const hkUint8* b = (const hkUint8*)it;
            if (b[0] == 0x77) addHandle(*n0, input, collectorBase, collectorStriding, earlyOuts);
            if (b[1] == 0x77) addHandle(*n1, input, collectorBase, collectorStriding, earlyOuts);
            if (b[2] == 0x77) addHandle(*n2, input, collectorBase, collectorStriding, earlyOuts);
            if (b[3] == 0x77) addHandle(*n3, input, collectorBase, collectorStriding, earlyOuts);
            n0 += 4; n1 += 4; n2 += 4; n3 += 4; it++;
        }
    }

    bits[0] = 0x88;
    hkBroadPhaseCastCollector* collector = collectorBase; int numNodes = m_numNodes;
    for (int c = 0; c < input.m_numCasts; c++, collector = hkAddByteOffset(collector, collectorStriding))
    {
        hkReal earlyOut = earlyOuts[c];
        const hkEndPoint* ptr[3];
        ptr[0] = startPtr[0]; ptr[1] = startPtr[1]; ptr[2] = startPtr[2];
        int step[3];
        hkVector4 invDir, offset; hkReal time[3];
        {
            hkVector4 to = *hkAddByteOffsetConst(input.m_toBase, c * input.m_toStriding);
            hkVector4 dir; dir.setSub4(to, input.m_from);
            for (int i = 0; i < 3; i++)
            {
                const hkReal e = dir(i) * m_scale(i); const hkSimd d = e; hkReal absD = hkMath::fabs(e); const hkSimd off = m_offsetLow(i); const hkSimd sc = m_scale(i);
                hkReal from = hkReal((input.m_from(i) + off) * sc);
                if (absD < from * 1.1920929e-07f || absD < hkReal((to(i) + off) * sc) * 1.1920929e-07f)
                {
                    invDir(i) = 0.0f;
                    offset(i) = -2.0f;
                }
                else
                {
                    setupAxis(d, from, m_intToFloatFloorCorrection, step[i], ptr[i], invDir(i), offset(i));
                }
            }
        }
        time[0] = ptr[0]->m_value * invDir(0) - offset(0);
        time[1] = ptr[1]->m_value * invDir(1) - offset(1);
        time[2] = ptr[2]->m_value * invDir(2) - offset(2);

        while (1)
        {
            int axis = minIndex3(time);
            hkReal& t = time[axis];
            if (t > earlyOut) break;
            hkUint8 bit = hkUint8(1 << (axis + 4));
            const hkEndPoint* p; hkUint16 value;
            do {
                p = ptr[axis];
                int nodeIndex = p->m_nodeIndex;
                bits[nodeIndex] ^= bit;
                if (bits[nodeIndex] >= 0x70) {
                    if (nodeIndex == 0) { t = 2.0f; goto next; }
                    const hkNode& node = m_nodes[nodeIndex];
                    if (!node.isMarker()) { hkReal r = collector->addBroadPhaseHandle(node.m_handle, c); earlyOut = hkMath::min2(earlyOut, r); }
                }
                value = p->m_value;
                const hkEndPoint*& pr = ptr[axis]; pr = hkAddByteOffsetConst(p, step[axis]); p = pr;
            } while (value == p->m_value);
            t = p->m_value * invDir(axis) - offset(axis);
next:;
        }

        if (c < input.m_numCasts - 1)
        {
            hkUint32* it = (hkUint32*)bits;
            const hkUint32* end = it + (numNodes >> 2) + 1;
            while (it < end)
            {
                hkUint32 a = it[0] & 0x0f0f0f0f;
                hkUint32 b = it[1] & 0x0f0f0f0f;
                it[0] = (a << 4) | a;
                it[1] = (b << 4) | b;
                it += 2;
            }
        }
    }
    hkDeallocateStack(earlyOuts);
    hkDeallocateStack(bits);
}
