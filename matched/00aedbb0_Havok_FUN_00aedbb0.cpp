// STATUS: MATCH
// NOTE: hkpMopp virtual machine: tree of boxes against a sphere (Culler::m_center = center*2, w = radius*2); twin of 00aecba0 that also runs the second query on fully covered nodes
// NOTE: 24-bit reads of the left child and the first one of cases 0x29-0x2b go through the inline helper R24 (ecx/edx order); leftOff also holds the high split byte (stack slot order)
// NOTE: no-code knobs: J_, the unused 'const float& zN' references in testR, identical test and lsq copies per call site
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Goes through the commands of a Mopp tree with a ball, second kind of search: makes the boxes smaller, tests them and collects the triangles inside.
// NAME: hkMoppSphere_queryRecursiveTopological_00aedbb0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef unsigned char hkUint8;
typedef unsigned int hkUint32;

struct hkErrStream {
    int fields[3];
    hkErrStream(char* buffer, int capacity);
    ~hkErrStream();
    hkErrStream& operator<<(const char* text);
};
struct hkError {
    virtual void v0();
    virtual void v1();
    virtual int message(int level, unsigned id, const char* text, const char* file, int line);
};
extern hkError* g_hkError;
extern const char g_moppUnknownOpcode[];
extern const char g_moppFile[];

struct KeyArray {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;
};
extern "C" void Buffer_GrowDoubleCopy(void* arr, int elemSize);

#include <math.h>
__forceinline float hkAbs(float x) { return (float)fabs(x); }
__forceinline float hkMin(float a, float b) { return b < a ? b : a; }

struct __declspec(align(16)) hkVector4 {
    float m_quad[4];
    __forceinline float& operator()(int i) { return m_quad[i]; }
    __forceinline const float& operator()(int i) const { return m_quad[i]; }
    __forceinline void operator=(const hkVector4& v) { { float& q = m_quad[0]; q = v.m_quad[0]; } m_quad[1] = v.m_quad[1]; m_quad[2] = v.m_quad[2]; m_quad[3] = v.m_quad[3]; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] + b.m_quad[0]; m_quad[1] = a.m_quad[1] + b.m_quad[1]; m_quad[2] = a.m_quad[2] + b.m_quad[2]; m_quad[3] = a.m_quad[3] + b.m_quad[3]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] - b.m_quad[0]; m_quad[1] = a.m_quad[1] - b.m_quad[1]; m_quad[2] = a.m_quad[2] - b.m_quad[2]; m_quad[3] = a.m_quad[3] - b.m_quad[3]; }
    __forceinline void setAbs4(const hkVector4& a) { m_quad[0] = hkAbs(a.m_quad[0]); m_quad[1] = hkAbs(a.m_quad[1]); m_quad[2] = hkAbs(a.m_quad[2]); m_quad[3] = hkAbs(a.m_quad[3]); }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { m_quad[0] = hkMin(a.m_quad[0], b.m_quad[0]); m_quad[1] = hkMin(a.m_quad[1], b.m_quad[1]); m_quad[2] = hkMin(a.m_quad[2], b.m_quad[2]); m_quad[3] = hkMin(a.m_quad[3], b.m_quad[3]); }
    __forceinline float lsq_testR_d() const { const float* p = m_quad; return m_quad[0] * m_quad[0] + m_quad[1] * m_quad[1] + m_quad[2] * m_quad[2]; }
    __forceinline float lsq_testR_f() const { const float* p = m_quad; return m_quad[0] * m_quad[0] + m_quad[1] * m_quad[1] + m_quad[2] * m_quad[2]; }
    __forceinline float lsq_test_d() const { const float* p = m_quad; return m_quad[0] * m_quad[0] + m_quad[1] * m_quad[1] + m_quad[2] * m_quad[2]; }
    __forceinline float lsq_test_f() const { const float* p = m_quad; return m_quad[0] * m_quad[0] + m_quad[1] * m_quad[1] + m_quad[2] * m_quad[2]; }
    __forceinline float lsq_testB_d() const { const float* p = m_quad; return m_quad[0] * m_quad[0] + m_quad[1] * m_quad[1] + m_quad[2] * m_quad[2]; }
    __forceinline float lsq_testB_f() const { const float* p = m_quad; return m_quad[0] * m_quad[0] + m_quad[1] * m_quad[1] + m_quad[2] * m_quad[2]; }
};
struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline void operator=(const hkAabb& o) { m_min = o.m_min; m_max = o.m_max; }
};

__forceinline unsigned int R24(const unsigned char* p) { return (((p[0] << 8) + p[1]) << 8) + p[2]; }
struct Offsets {
    hkUint32 m_primitiveOffset;
    hkUint32 m_properties[1];
    int m_offset[3];
    int m_shift;
};

struct Culler {
    char pad_0[0x10];
    hkVector4 m_center;

    void query(const Offsets* s, const hkUint8* code);
    void query2(const Offsets* s, const hkUint8* code);

    __forceinline int test(const hkAabb& aabb, const Offsets* s, const hkUint8* code)
    {
        hkVector4 c;
        c.setAdd4(aabb.m_min, aabb.m_max);
        hkVector4 e;
        e.setSub4(aabb.m_max, aabb.m_min);
        c.setSub4(c, m_center);
        c.setAbs4(c);
        hkVector4 m;
        m.setMin4(e, c);
        hkVector4 d;
        d.setSub4(m, c);
        float r2 = m_center(3) * m_center(3);
        if (d.lsq_test_d() > r2)
            return 0;
        hkVector4 f;
        f.setAdd4(e, c);
        if (f.lsq_test_f() < r2) {
            query(s, code);
            query2(s, code);
            return 1;
        }
        return 2;
    }
    __forceinline int testB(const hkAabb& aabb, const Offsets* s, const hkUint8* code)
    {
        hkVector4 c;
        c.setAdd4(aabb.m_min, aabb.m_max);
        hkVector4 e;
        e.setSub4(aabb.m_max, aabb.m_min);
        c.setSub4(c, m_center);
        c.setAbs4(c);
        hkVector4 m;
        m.setMin4(e, c);
        hkVector4 d;
        d.setSub4(m, c);
        float r2 = m_center(3) * m_center(3);
        if (d.lsq_testB_d() > r2)
            return 0;
        hkVector4 f;
        f.setAdd4(e, c);
        if (f.lsq_testB_f() < r2) {
            query(s, code);
            query2(s, code);
            return 1;
        }
        return 2;
    }
    __forceinline int testR(const hkAabb& aabb, const Offsets* s, const hkUint8* code)
    {
        hkVector4 c;
        c.setAdd4(aabb.m_min, aabb.m_max);
        hkVector4 e;
        e.setSub4(aabb.m_max, aabb.m_min);
        c.setSub4(c, m_center);
        c.setAbs4(c);
        hkVector4 m;
        m.setMin4(e, c);
        hkVector4 d;
        d.setSub4(m, c);
        float r2 = m_center(3) * m_center(3);
        if (d.lsq_testR_d() > r2)
            return 0;
        const float& z50 = m_center.m_quad[0]; const float& z51 = m_center.m_quad[1]; const float& z52 = m_center.m_quad[2]; const float& z53 = m_center.m_quad[3]; const float& z54 = m_center.m_quad[0]; const float& z55 = m_center.m_quad[1]; const float& z56 = m_center.m_quad[2]; hkVector4 f;
        f.setAdd4(e, c);
        if (f.lsq_testR_f() < r2) {
            query(s, code);
            query2(s, code);
            return 1;
        }
        return 2;
    }
};

struct MoppVm {
    KeyArray* m_keys;
    char pad_04[0xc];
    float m_scale;
    char pad_14[0xc];
    Culler m_culler;

    void queryRecurse(const Offsets* offsets, const hkUint8* code, hkAabb* aabb);
};

// FUNCTION: 00aedbb0
void MoppVm::queryRecurse(const Offsets* offsets, const hkUint8* code, hkAabb* aabb0)
{
    hkAabb* aabb = aabb0;
    Offsets local;
    hkAabb right;
    for (;;) {
        unsigned int op = J_(*code);
        unsigned int key;
        unsigned int propNum;
        unsigned int prop;
        unsigned int leftOff;
        unsigned int rightOff;
        switch (op) {
        case 0x13: case 0x14: case 0x15: case 0x16: case 0x17:
        case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c: {
            rightOff = code[3];
            right = *aabb;
            code += 4;
            queryRecurse(offsets, code, &right);
            code += rightOff;
            continue;
        }
        case 0x10: case 0x11: case 0x12: {
            right = *aabb;
            int ax = op - 0x10;
            leftOff = code[2];
            aabb->m_max(ax) = (float)(int)((J_(code[1]) << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            right.m_min(ax) = (float)(int)((leftOff << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            rightOff = code[3];
            leftOff = 0;
            code += 4;
            goto split;
        }
        case 0x20: case 0x21: case 0x22: {
            right = *aabb;
            int ax = op - 0x20;
            rightOff = code[1] + 1;
            right.m_min(ax) = (float)(int)((code[1] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            aabb->m_max(ax) = (float)(int)((rightOff << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            leftOff = 0;
            code += 3;
            rightOff = code[-1];
            goto split;
        }
        case 0x23: case 0x24: case 0x25: {
            right = *aabb;
            int ax = op - 0x23;
            leftOff = code[2];
            aabb->m_max(ax) = (float)(int)((code[1] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            right.m_min(ax) = (float)(int)((leftOff << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            leftOff = (code[3] << 8) + code[4];
            rightOff = (code[5] << 8) + code[6];
            code += 7;
        }
        split:
        {
        // split node: apply following bound commands to both children
        for (;;) {
            int c = code[leftOff];
            if (c < 0x26 || c > 0x2b) break;
            if (c >= 0x29) {
                aabb->m_min(c - 0x29) = (float)(int)(R24(&code[leftOff + 1])) * m_scale;
                aabb->m_max(c - 0x29) = (float)(int)(R24(&code[leftOff + 4])) * m_scale;
                leftOff += 7;
            } else {
                aabb->m_min(c - 0x26) = (float)(int)((code[leftOff + 1] << offsets->m_shift) + offsets->m_offset[c - 0x26]) * m_scale;
                aabb->m_max(c - 0x26) = (float)(int)((code[leftOff + 2] << offsets->m_shift) + offsets->m_offset[c - 0x26]) * m_scale;
                leftOff += 3;
            }
        }
        for (;;) {
            int c = code[rightOff];
            if (c < 0x26 || c > 0x2b) break;
            if (c >= 0x29) {
                right.m_min(c - 0x29) = (float)(int)((((code[rightOff + 1] << 8) + code[rightOff + 2]) << 8) + code[rightOff + 3]) * m_scale;
                right.m_max(c - 0x29) = (float)(int)((((code[rightOff + 4] << 8) + code[rightOff + 5]) << 8) + code[rightOff + 6]) * m_scale;
                rightOff += 7;
            } else {
                right.m_min(c - 0x26) = (float)(int)((code[rightOff + 1] << offsets->m_shift) + offsets->m_offset[c - 0x26]) * m_scale;
                right.m_max(c - 0x26) = (float)(int)((code[rightOff + 2] << offsets->m_shift) + offsets->m_offset[c - 0x26]) * m_scale;
                rightOff += 3;
            }
        }

        int resRight = m_culler.testR(right, offsets, code + rightOff);
        int resLeft = m_culler.test(*aabb, offsets, code + leftOff);
        if (resRight != 2) {
            if (resLeft != 2)
                return;
            code += leftOff;
        } else if (resLeft != 2) {
            code += rightOff;
            *aabb = right;
        } else {
            queryRecurse(offsets, code + rightOff, &right);
            code += leftOff;
        }
        continue;
        }
        case 0x29: case 0x2a: case 0x2b: {
            int ax = op - 0x29;
            aabb->m_min(ax) = (float)(int)(R24(&code[1])) * m_scale;
            aabb->m_max(ax) = (float)(int)((((code[4] << 8) + code[5]) << 8) + code[6]) * m_scale;
            code += 7;
            goto checkBounds;
        }
        case 0x26: case 0x27: case 0x28: {
            int ax = op - 0x26;
            aabb->m_min(ax) = (float)(int)((code[1] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            aabb->m_max(ax) = (float)(int)((code[2] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            code += 3;
        }
        checkBounds:
            if (*code >= 0x26 && *code <= 0x2b)
                continue;
            if (m_culler.testB(*aabb, offsets, code) != 2)
                return;
            continue;
        case 5:
            code += code[1] + 2;
            continue;
        case 6:
            code += (code[1] << 8) + code[2] + 3;
            continue;
        case 7:
            code += (((code[1] << 8) + code[2]) << 8) + code[3] + 4;
            continue;
        case 1: case 2: case 3: case 4:
            local.m_offset[0] = (code[1] << offsets->m_shift) + offsets->m_offset[0];
            J_(local.m_offset)[1] = (code[2] << offsets->m_shift) + offsets->m_offset[1];
            local.m_offset[2] = (code[3] << offsets->m_shift) + offsets->m_offset[2];
            local.m_shift = offsets->m_shift - op;
            local.m_properties[0] = offsets->m_properties[0];
            local.m_primitiveOffset = offsets->m_primitiveOffset;
            offsets = &local;
            code += 4;
            continue;
        case 9: {
            unsigned int v = code[1];
            if (offsets != &local) { local = *offsets; offsets = &local; }
            local.m_primitiveOffset += v;
            code += 2;
            continue;
        }
        case 10: {
            unsigned int v = (code[1] << 8) + code[2];
            if (offsets != &local) { local = *offsets; offsets = &local; }
            local.m_primitiveOffset += v;
            code += 3;
            continue;
        }
        case 11: {
            unsigned int v = (((((code[1] << 8) + code[2]) << 8) + code[3]) << 8) + code[4];
            if (offsets != &local) { local = *offsets; offsets = &local; }
            local.m_primitiveOffset = v;
            code += 5;
            continue;
        }
        case 0x60: case 0x61: case 0x62: case 0x63:
            prop = code[1];
            code += 2;
            local.m_properties[op - 0x60] = prop;
            goto setProperty;
        case 0x64: case 0x65: case 0x66: case 0x67:
            prop = (code[1] << 8) + code[2];
            local.m_properties[op - 0x64] = prop;
            code += 3;
            goto setProperty;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            prop = (((((code[1] << 8) + code[2]) << 8) + code[3]) << 8) + code[4];
            local.m_properties[op - 0x68] = prop;
            code += 5;
        setProperty:
            {
                hkUint32 p0 = local.m_properties[0];
                if (offsets != &local) { local = *offsets; offsets = &local; }
                local.m_properties[0] = p0;
            }
            continue;
        default: {
            char buf[512];
            hkErrStream os(buf, 0x200);
            os << g_moppUnknownOpcode;
            g_hkError->message(3, 0x1298fedd, buf, g_moppFile, 0x12d);
            continue;
        }

        case 0x50:
            key = code[1];
            goto addTerminal;
        case 0x51:
            key = (code[1] << 8) + code[2];
            goto addTerminal;
        case 0x52:
            key = (((code[1] << 8) + code[2]) << 8) + code[3];
            goto addTerminal;
        case 0x53:
            key = (((((code[1] << 8) + code[2]) << 8) + code[3]) << 8) + code[4];
            goto addTerminal;
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            key = op - 0x30;
        addTerminal:
        {
            hkUint32 k = offsets->m_primitiveOffset + key;
            KeyArray* arr = m_keys;
            if (arr->m_size == (arr->m_capacityAndFlags & 0x3fffffff))
                Buffer_GrowDoubleCopy(arr, 4);
            arr->m_data[arr->m_size] = k;
            arr->m_size++;
            return;
        }
        case 0:
            return;
        }
    }
}
