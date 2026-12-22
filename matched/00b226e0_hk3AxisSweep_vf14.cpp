// STATUS: 74.7% hk3AxisSweep::castAabb; left: slot pairs qMin/qMax and minOffset/maxOffset swapped, endpoint-loop spills, tail merging of the two sweep branches
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Sweeps a box through the broad phase to find what it could hit.
// NAME: hk3AxisSweep::castAabb
#include <math.h>
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
    __forceinline hkReal min2b(hkReal a, hkReal b) { return b > a ? a : b; }
    __forceinline hkReal max2b(hkReal a, hkReal b) { return b < a ? a : b; }
    __forceinline hkReal min2(hkReal a, hkReal b) { return a < b ? a : b; }
    __forceinline hkReal max2(hkReal a, hkReal b) { return a > b ? a : b; }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void setMulV(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = hkMath::min2(a.x, b.x); y = hkMath::min2(a.y, b.y); z = hkMath::min2(a.z, b.z); w = hkMath::min2(a.w, b.w); }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = hkMath::max2(a.x, b.x); y = hkMath::max2(a.y, b.y); z = hkMath::max2(a.z, b.z); w = hkMath::max2(a.w, b.w); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1.y * v2.z - v1.z * v2.y;
        const hkReal ny = v1.z * v2.x - v1.x * v2.z;
        const hkReal nz = v1.x * v2.y - v1.y * v2.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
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
template <typename T> __forceinline T* hkAllocateStack(int n) { return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T) + 16); }
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkSwap(T& a, T& b) { T t = a; a = b; b = t; }

struct hkBroadPhaseCastCollector {
    virtual ~hkBroadPhaseCastCollector();
    virtual hkReal addBroadPhaseHandle(hkUint32 handle, int castIndex);
};
struct hkEndPoint { hkUint16 m_value; hkUint16 m_nodeIndex; };
struct hkAxis { hkEndPoint* m_data; int m_size; int m_capacityAndFlags; };
struct hkNode { hkUint32 min_yz, max_yz; hkUint16 min_x, max_x; hkUint32 m_handle; __forceinline hkUint32 isMarker() const { return m_handle & 1; } };
struct hkCastAabbInput { hkVector4 m_from, m_to, m_halfExtents; const hkAxis* m_aabbCacheInfo; };
extern const hkVector4 g_hk3AxisSweep_max;   // 0x1164150

static __forceinline void convertVector(const hkVector4& in, const hkVector4& offset, const hkVector4& scale, hkUint32* out)
{
    hkVector4 zero; zero.setZero4();
    hkVector4 u; hkUint32* q = (hkUint32*)&u;
    u.setAdd4(offset, in);
    u.mul4(scale);
    u.setMin4(u, g_hk3AxisSweep_max);
    u.setMax4(u, zero);
    // float + 65536.0 puts the integer part in the mantissa; bits 7..22 are the 16-bit value
    u(0) = hkReal(u(0) + 65536.0); hkUint32 t0 = q[0]; t0 = t0 >> 7; t0 = hkUint16(t0);
    u(1) = hkReal(u(1) + 65536.0); hkUint32 t1 = q[1]; t1 = t1 >> 7; t1 = hkUint16(t1);
    u(2) = hkReal(u(2) + 65536.0); hkUint32 t2 = q[2]; t2 = t2 >> 7; t2 = hkUint16(t2);
    u(3) = hkReal(u(3) + 65536.0); hkUint32 t3 = q[3]; t3 = t3 >> 7; t3 = hkUint16(t3);
    out[3] = t3; out[0] = t0; out[1] = t1; out[2] = t2;
}
static __forceinline int minIndex3(const hkVector4& v)
{
    if (v(0) < v(1)) { if (v(0) < v(2)) return 0; return 2; }
    if (v(1) < v(2)) return 1; return 2;
}
#define FLIPC(e) { hkUint8 m = hkUint8(e); m &= mask; bits[p->m_nodeIndex] ^= m; }
#define FLIP(i) bits[i] ^= mask
static __forceinline hkReal toFloat(hkReal r) { return r; }
struct hk3AxisSweep {
    char m_pad[0x40];
    hkVector4 m_offsetLow, m_offsetHigh, m_scale;   // 0x40
    hkNode* m_nodes; int m_numNodes; int m_nodesCap; // 0x70
    hkAxis m_axis[3];                                // 0x7c
    char m_pada0[0x0c];
    hkReal m_intToFloatFloorCorrection;              // 0xac

    void __thiscall castAabb(const hkCastAabbInput& input, hkBroadPhaseCastCollector& collector) const;
};

// FUNCTION: 00b226e0
void hk3AxisSweep::castAabb(const hkCastAabbInput& input, hkBroadPhaseCastCollector& collector) const
{
    hkVector4 aabbMin; aabbMin.setSub4(input.m_from, input.m_halfExtents);
    hkVector4 aabbMax; aabbMax.setAdd4(input.m_halfExtents, input.m_from);
    hkUint32 qMin[4]; convertVector(aabbMin, m_offsetLow, m_scale, qMin);
    hkUint32 qMax[4]; convertVector(aabbMax, m_offsetLow, m_scale, qMax);

    hkUint8* bits = hkAllocateStack<hkUint8>(m_numNodes);
    {
        hkVector4* block = (hkVector4*)bits;
        for (int i = m_numNodes >> 4; i >= 0; --i) (block++)->setZero4();
    }

    const hkAxis* axis; if (input.m_aabbCacheInfo) axis = input.m_aabbCacheInfo; else axis = m_axis;
    const hkEndPoint* minPtr[3];
    const hkEndPoint* maxPtr[3];
    {
        int mask = 1;
        for (int a = 0; a < 3; a++, axis++, mask += mask)
        {
            int size = axis->m_size; const hkEndPoint* p = axis->m_data;
            const hkUint32& lo = qMin[a];
            if (qMin[a] < p[size >> 1].m_value)
            {
                const hkEndPoint* end = p + size - 4;
                p += 1;
                while (p < end && p[3].m_value <= qMin[a]) {
                    FLIP(p[0].m_nodeIndex); FLIP(p[1].m_nodeIndex); FLIP(p[2].m_nodeIndex); FLIP(p[3].m_nodeIndex);
                    p += 4;
                }
                
                while (p->m_value <= lo) { FLIP(p->m_nodeIndex); p++; }
                minPtr[a] = p;
                while (p->m_value <= qMax[a]) { FLIPC((p->m_value & 1) - 1); p++; }
                maxPtr[a] = p;
            }
            else
            {
                const hkEndPoint* end = p + 4;
                p += size - 2;
                const hkUint32& hi = qMax[a];
                while (p >= end && p[-3].m_value > hi) {
                    FLIP(p[0].m_nodeIndex); FLIP(p[-1].m_nodeIndex); FLIP(p[-2].m_nodeIndex); FLIP(p[-3].m_nodeIndex);
                    p -= 4;
                }
                while (p->m_value > qMax[a]) { FLIP(p->m_nodeIndex); p--; }
                
                maxPtr[a] = p + 1;
                while (p->m_value > qMin[a]) { FLIPC(-(p->m_value & 1)); p--; }
                p++; minPtr[a] = p;
            }
        }
    }

    hkReal earlyOut = 1.0f;
    {
        const hkNode* node = m_nodes;
        const hkUint32* end = (const hkUint32*)bits + (m_numNodes >> 2) + 1;
        for (const hkUint32* it = (const hkUint32*)bits; it < end; it++, node += 4)
        {
            if ((*it + 0x01010101) & 0x08080808)
            {
                const hkUint8* b = (const hkUint8*)it;
                if (b[0] == 7 && !node[0].isMarker()) { hkReal t = collector.addBroadPhaseHandle(node[0].m_handle, 0); earlyOut = hkMath::min2(earlyOut, t); }
                if (b[1] == 7 && !node[1].isMarker()) { hkReal t = collector.addBroadPhaseHandle(node[1].m_handle, 0); earlyOut = hkMath::min2(earlyOut, t); }
                if (b[2] == 7 && !node[2].isMarker()) { hkReal t = collector.addBroadPhaseHandle(node[2].m_handle, 0); earlyOut = hkMath::min2(earlyOut, t); }
                if (b[3] == 7 && !node[3].isMarker()) { hkReal t = collector.addBroadPhaseHandle(node[3].m_handle, 0); earlyOut = hkMath::min2(earlyOut, t); }
            }
        }
    }

    int minBit[3]; int maxBit[3]; int step[3];
    hkVector4 invDir, minOffset, maxOffset;
    {
        hkVector4 dir; dir.setSub4(input.m_to, input.m_from);
        for (int i = 0; i < 3; i++)
        {
            hkReal d = dir(i) * m_scale(i);
            hkReal absD = hkMath::fabs(d);
            if (d > 0.0f)
            {
                step[i] = sizeof(hkEndPoint); minBit[i] = 0; maxBit[i] = 1;
            }
            else
            {
                step[i] = -(int)sizeof(hkEndPoint);
                hkSwap(aabbMin(i), aabbMax(i)); hkSwap(minPtr[i], maxPtr[i]); hkSwap(qMin[i], qMax[i]);
                minPtr[i]--; maxPtr[i]--;
                minBit[i] = 1; maxBit[i] = 0;
            }
            if (absD < toFloat((aabbMin(i) + m_offsetLow(i)) * m_scale(i)) * 1.1920929e-07f || absD < toFloat((input.m_to(i) + m_offsetLow(i)) * m_scale(i)) * 1.1920929e-07f)
            {
                invDir(i) = 0.0f;
                maxOffset(i) = -2.0f; minOffset(i) = -2.0f;
            }
            else
            {
                hkReal inv = 1.0f / d;
                invDir(i) = inv;
                hkReal s0 = (m_offsetLow(i) + aabbMin(i)) * m_scale(i); s0 -= m_intToFloatFloorCorrection;
                minOffset(i) = s0 * inv;
                hkReal s1 = (aabbMax(i) + m_offsetLow(i)) * m_scale(i); s1 -= m_intToFloatFloorCorrection;
                maxOffset(i) = s1 * inv;
            }

        }
    }

    hkVector4 minTime, maxTime;
    minTime(0) = minPtr[0]->m_value * invDir(0) - minOffset(0);
    
    minTime(1) = minPtr[1]->m_value * invDir(1) - minOffset(1);
    minTime(2) = minPtr[2]->m_value * invDir(2) - minOffset(2);
    maxTime(0) = maxPtr[0]->m_value * invDir(0) - maxOffset(0);
    maxTime(1) = maxPtr[1]->m_value * invDir(1) - maxOffset(1);
    maxTime(2) = maxPtr[2]->m_value * invDir(2) - maxOffset(2);

    bits[0] = 8;
    int minI = minIndex3(minTime);
    int maxI = minIndex3(maxTime);
    while (1)
    {
        if (maxTime(maxI) < minTime(minI))
        {
            if (maxTime(maxI) > earlyOut) break;
            const hkEndPoint* p; hkUint16 value;
            do {
                p = maxPtr[maxI];
                int nodeIndex = p->m_nodeIndex;
                int bit = ((p->m_value & 1) ^ maxBit[maxI]) << maxI;
                bits[nodeIndex] ^= bit;
                if (bits[nodeIndex] >= 7 && bit) {
                    if (nodeIndex == 0) { maxTime(maxI) = 2.0f; maxI = minIndex3(maxTime); goto next; }
                    const hkNode& node = m_nodes[nodeIndex];
                    if (!node.isMarker()) { hkReal t = collector.addBroadPhaseHandle(node.m_handle, 0); earlyOut = hkMath::min2(earlyOut, t); }
                }
                value = p->m_value;
                maxPtr[maxI] = (const hkEndPoint*)((const char*)p + step[maxI]);
            } while (value == maxPtr[maxI]->m_value);
            p = maxPtr[maxI];
            maxTime(maxI) = p->m_value * invDir(maxI) - maxOffset(maxI);
            maxI = minIndex3(maxTime);
next:;
        }
        else
        {
            if (minTime(minI) > earlyOut) break;
            const hkEndPoint* p; hkUint16 value;
            hkUint8 flip = (hkUint8)minBit[minI];
            do {
                p = minPtr[minI];
                int nodeIndex = p->m_nodeIndex;
                bits[nodeIndex] ^= ((p->m_value & 1) ^ flip) << minI;
                if (bits[nodeIndex] > 8) { minTime(minI) = 2.0f; minI = minIndex3(minTime); goto next2; }
                value = p->m_value;
                p = (const hkEndPoint*)((const char*)p + step[minI]);
                minPtr[minI] = p;
            } while (value == p->m_value);
            minTime(minI) = p->m_value * invDir(minI) - minOffset(minI);
            minI = minIndex3(minTime);
            continue;
next2:;
        }
    }
    hkDeallocateStack(bits);
}
