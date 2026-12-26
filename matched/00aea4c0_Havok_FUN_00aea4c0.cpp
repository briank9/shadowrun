// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Walks the compiled collision tree (MOPP code) of a world mesh against a set of view planes and box bounds: narrows the bounds at each split node, skips subtrees that lie outside, and hands a subtree to the full-hit query as soon as it lies completely inside.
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

struct hkVector4Comparison;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkVector4Comparison compareLessThanZero4() const; __forceinline hkVector4Comparison compareLessThanZero4Copied() const;
    __declspec(noalias) void setMul3(const struct hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
};

struct hkMatrix4 {
    hkVector4 m_col0, m_col1, m_col2, m_col3;
    __forceinline const float& operator()(int r, int c) const { return (&m_col0)[c](r); }
    __forceinline void transformPosition(const hkVector4& v, hkVector4& out) const { float v0 = v(0); float v1 = v(1); float v2 = v(2); out(0) = (*this)(0,0)*v0 + (*this)(0,1)*v1 + (*this)(0,2)*v2 + (*this)(0,3); out(1) = (*this)(1,0)*v0 + (*this)(1,1)*v1 + (*this)(1,2)*v2 + (*this)(1,3); out(2) = (*this)(2,0)*v0 + (*this)(2,1)*v1 + (*this)(2,2)*v2 + (*this)(2,3); out(3) = (*this)(3,0)*v0 + (*this)(3,1)*v1 + (*this)(3,2)*v2 + (*this)(3,3); }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline void operator=(const hkAabb& o) { m_min = o.m_min; m_max = o.m_max; }
};

typedef int hkBool32;
struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZW = 15 };
    __forceinline void setAnd(const hkVector4Comparison& a, const hkVector4Comparison& b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline hkBool32 allAreSet() const { return m_mask == MASK_XYZW; }
    int m_mask;
};
__forceinline hkVector4Comparison hkVector4::compareLessThanZero4() const { hkVector4Comparison ret; ret.m_mask = ((x < 0) ? hkVector4Comparison::MASK_X : 0) | ((y < 0) ? hkVector4Comparison::MASK_Y : 0) | ((z < 0) ? hkVector4Comparison::MASK_Z : 0) | ((w < 0) ? hkVector4Comparison::MASK_W : 0); return ret; }
__forceinline hkVector4Comparison hkVector4::compareLessThanZero4Copied() const { hkVector4Comparison ret; float a = x; float b = y; float c = z; float d = w; const int m0 = ((a < 0) ? 8 : 0); ret.m_mask = m0 | ((b < 0) ? 4 : 0) | ((c < 0) ? 2 : 0) | ((d < 0) ? 1 : 0); return ret; }
struct Offsets {
    hkUint32 m_primitiveOffset;
    hkUint32 m_properties[1];
    int m_offset[3];
    int m_shift;
};

struct Culler {
    enum Result { RESULT_OUTSIDE = 0, RESULT_INSIDE = 1, RESULT_PARTIAL = 2 };
    char pad_0[0x10];
    int m_count;
    char pad_14[0xc];
    hkMatrix4 m_a[8];
    hkMatrix4 m_b[8];

    void query(const Offsets* s, const hkUint8* code);


    __forceinline int test(const hkAabb& aabb, const Offsets* s, const hkUint8* code)
    {

        const int n = m_count; hkVector4Comparison mask; mask.m_mask = 0xf; const hkMatrix4* pa = m_a; int i = n - 1;
        hkVector4 c; c.setAdd4(aabb.m_min, aabb.m_max); hkVector4 e; e.setSub4(aabb.m_max, aabb.m_min);
        for (; i >= 0; --i) {
                hkVector4 r; r.setMul3(*(const hkMatrix3*)&pa[8], e); hkVector4 sv;
                pa->transformPosition(c, sv);
                hkVector4 d; d.setSub4(sv, r); hkVector4 t; t.setAdd4(r, sv);
                hkVector4Comparison a = (d).compareLessThanZero4(); if (!a.allAreSet()) return RESULT_OUTSIDE; mask.setAnd(mask, (t).compareLessThanZero4());
                pa++;
            }
        if (mask.allAreSet()) { query(s, code); return RESULT_INSIDE; }
        return RESULT_PARTIAL;
    }
    __forceinline int testCopied(const hkAabb& aabb, const Offsets* s, const hkUint8* code)
    {

        hkVector4Comparison mask; mask.m_mask = 0xf; const hkMatrix4* pa = m_a; int i = m_count - 1;
        hkVector4 c; c.setAdd4(aabb.m_min, aabb.m_max); hkVector4 e; e.setSub4(aabb.m_max, aabb.m_min);
        for (; i >= 0; --i) {
                hkVector4 r; r.setMul3(*(const hkMatrix3*)&pa[8], e); hkVector4 sv;
                pa->transformPosition(c, sv);
                hkVector4 d; d.setSub4(sv, r); hkVector4 t; t.setAdd4(r, sv);
                hkVector4Comparison a = (d).compareLessThanZero4(); if (!a.allAreSet()) return RESULT_OUTSIDE; mask.setAnd(mask, (t).compareLessThanZero4Copied());
                pa++;
            }
        if (mask.allAreSet()) { query(s, code); return RESULT_INSIDE; }
        return RESULT_PARTIAL;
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

__forceinline unsigned int read16(const unsigned char* p) { return (p[0] << 8) + p[1]; }
__forceinline unsigned int read24(const unsigned char* p) { return (((p[0] << 8) + p[1]) << 8) + p[2]; }
__forceinline int readSigned24(const unsigned char* p) { int v = (p[0] << 8) + p[1]; return (v << 8) + p[2]; }
// FUNCTION: 00aea4c0
void MoppVm::queryRecurse(const Offsets* offsets, const hkUint8* code, hkAabb* aabb0)
{
    hkAabb* aabb = aabb0; Offsets local; hkAabb right;
    for (;;) {
        const unsigned int op = *code; int key; int prop; unsigned int leftOff; unsigned int rightOff;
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
            aabb->m_max(ax) = (float)(int)((code[1] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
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
            rightOff = code[2];
            leftOff = 0;
            code += 3;
            goto split;
        }
        case 0x23: case 0x24: case 0x25: {
            right = *aabb;
            int ax = op - 0x23;
            leftOff = code[2];
            aabb->m_max(ax) = (float)(int)((code[1] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            right.m_min(ax) = (float)(int)((leftOff << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            leftOff = read16(code + 3); rightOff = read16(code + 5);
            code += 7;
        }
        split:
        {
        for (;;) {
            int c = code[leftOff]; if (c < 0x26) break; if (c > 0x2b) break;
            if (c >= 0x29) {
                const int ax = c - 0x29;
                const int lo = read24(&code[leftOff + 1]); aabb->m_min(ax) = (float)lo * m_scale; const int hi = readSigned24(&code[leftOff + 4]); aabb->m_max(ax) = (float)hi * m_scale;
                leftOff += 7;
            } else {
                aabb->m_min(c - 0x26) = (float)(int)((code[leftOff + 1] << offsets->m_shift) + offsets->m_offset[c - 0x26]) * m_scale;
                aabb->m_max(c - 0x26) = (float)(int)((code[leftOff + 2] << offsets->m_shift) + offsets->m_offset[c - 0x26]) * m_scale;
                leftOff += 3;
            }
        }
        for (;;) {
            int c = code[rightOff]; if (c < 0x26) break; if (c > 0x2b) break;
            if (c >= 0x29) {
                right.m_min(c - 0x29) = (float)(int)(read24(&code[rightOff + 1])) * m_scale;
                right.m_max(c - 0x29) = (float)(int)(read24(&code[rightOff + 4])) * m_scale;
                rightOff += 7;
            } else {
                const hkUint8* q = &code[rightOff]; const int ay = c - 0x26; right.m_min(ay) = (float)(int)((q[1] << offsets->m_shift) + offsets->m_offset[ay]) * m_scale;
                right.m_max(ay) = (float)(int)((q[2] << offsets->m_shift) + offsets->m_offset[ay]) * m_scale;
                rightOff += 3;
            }
        }
        int resRight = m_culler.testCopied(right, offsets, code + rightOff);
        int resLeft = m_culler.test(*aabb, offsets, code + leftOff);
        if (resRight != Culler::RESULT_PARTIAL) {
            if (resLeft != Culler::RESULT_PARTIAL)
                return;
            code += leftOff;
        } else if (resLeft != Culler::RESULT_PARTIAL) {
            code += rightOff;
            *aabb = right;
        } else {
            queryRecurse(offsets, code + rightOff, &right);
            code += leftOff;
        }
        continue;
        }
        case 0x29: case 0x2a: case 0x2b: {
            const unsigned int ax = op - 0x29;
            aabb->m_min(ax) = (float)(int)((((code[1] << 8) + code[2]) << 8) + code[3]) * m_scale;
            aabb->m_max(ax) = (float)(int)read24(code + 4) * m_scale;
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
            { const hkUint8 nx = *code; if (nx >= 0x26 && nx <= 0x2b) continue; }
            if (m_culler.testCopied(*aabb, offsets, code) != Culler::RESULT_PARTIAL) return;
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
            local.m_offset[1] = (code[2] << offsets->m_shift) + offsets->m_offset[1];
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
