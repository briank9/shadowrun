// STATUS: MATCH
// FILLER: J_() joins in the vector helpers, masks and offsets emit no code: x87 operand order. Found by search, no evidence of the original source.
// DOES: [Physics] Walks the compiled collision tree (MOPP code) of a world mesh against a set of view planes and box bounds: narrows the bounds at each split node, skips subtrees that lie outside every query, and hands a subtree to the full-hit query as soon as it lies completely inside.
// FLAGS: /O2 /Gy /GS-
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

struct __declspec(align(16)) hkVector4 {
    float m_quad[4];
    __forceinline float& operator()(int i) { return m_quad[i]; }
    __forceinline const float& operator()(int i) const { return m_quad[i]; }
    __forceinline void operator=(const hkVector4& v) { { float& q = m_quad[0]; q = v.m_quad[0]; } m_quad[1] = v.m_quad[1]; m_quad[2] = v.m_quad[2]; m_quad[3] = v.m_quad[3]; }
    __forceinline void cAL(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] + b.m_quad[0]; (*this)(1) = a.m_quad[1] + b(1); m_quad[2] = a.m_quad[2] + b.m_quad[2]; m_quad[3] = a.m_quad[3] + b.m_quad[3]; }
    __forceinline void eSL(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] - b.m_quad[0]; J_(m_quad)[1] = a.m_quad[1] - b.m_quad[1]; (*this)(2) = a(2) - b(2); m_quad[3] = a.m_quad[3] - b.m_quad[3]; }
    __forceinline void dSL(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] - b.m_quad[0]; m_quad[1] = a.m_quad[1] - b.m_quad[1]; m_quad[2] = a.m_quad[2] - b.m_quad[2]; m_quad[3] = a.m_quad[3] - b.m_quad[3]; }
    __forceinline void tAL(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] + b.m_quad[0]; m_quad[1] = a.m_quad[1] + b.m_quad[1]; m_quad[2] = a.m_quad[2] + b.m_quad[2]; (*this)(3) = a.m_quad[3] + b(3); }
    __forceinline void cAC(const hkVector4& a, const hkVector4& b) { { float& q = m_quad[0]; q = a.m_quad[0] + b.m_quad[0]; } m_quad[1] = a.m_quad[1] + b.m_quad[1]; m_quad[2] = a.m_quad[2] + b.m_quad[2]; m_quad[3] = a.m_quad[3] + b.m_quad[3]; }
    __forceinline void eSC(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] - b.m_quad[0]; J_(m_quad)[1] = a.m_quad[1] - b.m_quad[1]; m_quad[2] = a.m_quad[2] - b.m_quad[2]; m_quad[3] = a.m_quad[3] - b.m_quad[3]; }
    __forceinline void dSC(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] - b.m_quad[0]; J_(m_quad)[1] = a.m_quad[1] - b.m_quad[1]; m_quad[2] = a.m_quad[2] - b.m_quad[2]; m_quad[3] = a.m_quad[3] - b.m_quad[3]; }
    __forceinline void tAC(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] + b.m_quad[0]; (*this)(1) = a(1) + b.m_quad[1]; m_quad[2] = a.m_quad[2] + b.m_quad[2]; m_quad[3] = a.m_quad[3] + b.m_quad[3]; }
    __forceinline void cAR(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] + b.m_quad[0]; m_quad[1] = a.m_quad[1] + b.m_quad[1]; m_quad[2] = a.m_quad[2] + b.m_quad[2]; m_quad[3] = a.m_quad[3] + b.m_quad[3]; }
    __forceinline void eSR(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] - b.m_quad[0]; m_quad[1] = a.m_quad[1] - b.m_quad[1]; m_quad[2] = a.m_quad[2] - b.m_quad[2]; m_quad[3] = a.m_quad[3] - b.m_quad[3]; }
    __forceinline void dSR(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] - b.m_quad[0]; J_(m_quad)[1] = a.m_quad[1] - b.m_quad[1]; J_(m_quad)[2] = a.m_quad[2] - b.m_quad[2]; m_quad[3] = a.m_quad[3] - b.m_quad[3]; }
    __forceinline void tAR(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] + b.m_quad[0]; m_quad[1] = a.m_quad[1] + b.m_quad[1]; m_quad[2] = a.m_quad[2] + b.m_quad[2]; m_quad[3] = a.m_quad[3] + b.m_quad[3]; }
    void setMul3(const struct hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
};

struct hkMatrix4 {
    hkVector4 m_col0, m_col1, m_col2, m_col3;
    __forceinline const float& operator()(int r, int c) const { return (&m_col0)[c](r); }
    __forceinline void tpRa(const hkVector4& v, hkVector4& out) const { float v0 = v(0); float v1 = v(1); float v2 = v(2); out(0) = (*this)(0,0)*v0 + (*this)(0,1)*v1 + (*this)(0,2)*v2 + (*this)(0,3); out(1) = (*this)(1,0)*v0 + (*this)(1,1)*v1 + (*this)(1,2)*v2 + (*this)(1,3); out(2) = (*this)(2,0)*v0 + (*this)(2,1)*v1 + (*this)(2,2)*v2 + (*this)(2,3); out(3) = (*this)(3,0)*v0 + (*this)(3,1)*v1 + (*this)(3,2)*v2 + (*this)(3,3); }
    __forceinline void tpRb(const hkVector4& v, hkVector4& out) const { float v0 = v(0); float v1 = v(1); float v2 = v(2); const hkVector4 &c0 = m_col0, &c1 = m_col1, &c2 = m_col2; out(0) = c0(0)*v0 + c1(0)*v1 + c2(0)*v2 + (*this)(0,3); out(1) = c0(1)*v0 + c1(1)*v1 + c2(1)*v2 + (*this)(1,3); out(2) = c0(2)*v0 + c1(2)*v1 + c2(2)*v2 + (*this)(2,3); out(3) = c0(3)*v0 + c1(3)*v1 + c2(3)*v2 + (*this)(3,3); }
    __forceinline void tpLa(const hkVector4& v, hkVector4& out) const { float v0 = v(0); float v1 = v(1); float v2 = v(2); out(0) = (*this)(0,0)*v0 + (*this)(0,1)*v1 + (*this)(0,2)*v2 + (*this)(0,3); out(1) = (*this)(1,0)*v0 + (*this)(1,1)*v1 + (*this)(1,2)*v2 + (*this)(1,3); out(2) = (*this)(2,0)*v0 + (*this)(2,1)*v1 + (*this)(2,2)*v2 + (*this)(2,3); out(3) = (*this)(3,0)*v0 + (*this)(3,1)*v1 + (*this)(3,2)*v2 + (*this)(3,3); }
    __forceinline void tpLb(const hkVector4& v, hkVector4& out) const { float v0 = v(0); float v1 = v(1); float v2 = v(2); const hkVector4 &c0 = m_col0; out(0) = (*this)(0,0)*v0 + (*this)(0,1)*v1 + (*this)(0,2)*v2 + (*this)(0,3); out(1) = c0.m_quad[1]*v0 + (*this)(1,1)*v1 + (*this)(1,2)*v2 + (*this)(1,3); out(2) = (*this)(2,0)*v0 + (*this)(2,1)*v1 + (*this)(2,2)*v2 + (*this)(2,3); out(3) = (*this)(3,0)*v0 + (*this)(3,1)*v1 + (*this)(3,2)*v2 + (*this)(3,3); }
    __forceinline void tpCa(const hkVector4& v, hkVector4& out) const { float v0 = v(0); float v1 = v(1); float v2 = v(2); out(0) = (*this)(0,0)*v0 + (*this)(0,1)*v1 + (*this)(0,2)*v2 + (*this)(0,3); out(1) = (*this)(1,0)*v0 + (*this)(1,1)*v1 + (*this)(1,2)*v2 + (*this)(1,3); out(2) = (*this)(2,0)*v0 + (*this)(2,1)*v1 + (*this)(2,2)*v2 + (*this)(2,3); out(3) = (*this)(3,0)*v0 + (*this)(3,1)*v1 + (*this)(3,2)*v2 + (*this)(3,3); }
    __forceinline void tpCb(const hkVector4& v, hkVector4& out) const { float v0 = v(0); float v1 = v(1); float v2 = v(2); out(0) = (*this)(0,0)*v0 + (*this)(0,1)*v1 + (*this)(0,2)*v2 + (*this)(0,3); out(1) = (*this)(1,0)*v0 + (*this)(1,1)*v1 + (*this)(1,2)*v2 + (*this)(1,3); out(2) = (*this)(2,0)*v0 + (*this)(2,1)*v1 + (*this)(2,2)*v2 + (*this)(2,3); out(3) = (*this)(3,0)*v0 + (*this)(3,1)*v1 + (*this)(3,2)*v2 + (*this)(3,3); }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline void operator=(const hkAabb& o) { m_min = o.m_min; m_max = o.m_max; }
};

struct hkVector4Comparison {
    unsigned int m_mask;
    __forceinline void setAnd(const hkVector4Comparison& a, const hkVector4Comparison& b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline bool allAreSet() const { return m_mask == 0xf; }
};
__forceinline hkVector4Comparison LessZeroMask(const hkVector4& v)
{
    hkVector4Comparison c;
    float x = v(0); float y = v(1); float z = v(2); float w = v(3);
    { unsigned int& q = c.m_mask; q = J_((x < 0) ? 8 : 0) | ((y < 0) ? 4 : 0) | ((z < 0) ? 2 : 0) | J_((w < 0) ? 1 : 0); }
    return c;
}
__forceinline hkVector4Comparison LessZeroMaskR(const hkVector4& v)
{
    hkVector4Comparison c;
    float x = v(0); float y = v(1); float z = v(2); float w = v(3);
    c.m_mask = J_(J_(((x < 0) ? 8 : 0))) | ((y < 0) ? 4 : 0) | ((z < 0) ? 2 : 0) | ((w < 0) ? 1 : 0);
    return c;
}

struct Offsets {
    hkUint32 m_primitiveOffset;
    hkUint32 m_properties[1];
    int m_offset[3];
    int m_shift;
};

struct Culler {
    char pad_0[0x10];
    int m_count;
    char pad_14[0xc];
    hkMatrix4 m_a[8];
    hkMatrix4 m_b[8];

    void query(const Offsets* s, const hkUint8* code);
    void query2(const Offsets* s, const hkUint8* code);

    __forceinline int test(const hkAabb& aabb, const Offsets* s, const hkUint8* code)
    {
        hkVector4Comparison mask;
        mask.m_mask = 0xf;
        const hkMatrix4* pa = m_a;
        int i = m_count - 1;
        hkVector4 c; c.cAL(aabb.m_min, aabb.m_max); hkVector4 e; e.eSL(aabb.m_max, aabb.m_min);
        if (i >= 0) {
            do {
                hkVector4 r;
                (pa + 8)->tpLa(e, r);
                hkVector4 sv;
                pa->tpLb(c, sv);
                hkVector4 d;
                d.dSL(sv, r);
                hkVector4 t;
                t.tAL(r, sv);
                if (LessZeroMask(d).allAreSet())
                    mask.setAnd(mask, LessZeroMask(t));
                else
                    return 0;
                pa++;
            } while (--i >= 0);
        }
        if (mask.allAreSet()) {
            query(s, code);
            query2(s, code);
            return 1;
        }
        return 2;
    }
    __forceinline int testC(const hkAabb& aabb, const Offsets* s, const hkUint8* code)
    {
        hkVector4Comparison mask;
        mask.m_mask = 0xf;
        const hkMatrix4* pa = m_a;
        int i = m_count - 1;
        hkVector4 c; c.cAC(aabb.m_min, aabb.m_max); hkVector4 e; e.eSC(aabb.m_max, aabb.m_min);
        if (i >= 0) {
            do {
                hkVector4 r;
                (pa + 8)->tpCa(e, r);
                hkVector4 sv;
                pa->tpCb(c, sv);
                hkVector4 d;
                d.dSC(sv, r);
                hkVector4 t;
                t.tAC(r, sv);
                if (LessZeroMask(d).allAreSet())
                    mask.setAnd(mask, LessZeroMask(t));
                else
                    return 0;
                pa++;
            } while (--i >= 0);
        }
        if (mask.allAreSet()) {
            query(s, code);
            query2(s, code);
            return 1;
        }
        return 2;
    }
    __forceinline int testR(const hkAabb& aabb, const Offsets* s, const hkUint8* code)
    {
        hkVector4Comparison mask;
        mask.m_mask = 0xf;
        const hkMatrix4* pa = m_a;
        int i = m_count - 1;
        hkVector4 c; c.cAR(aabb.m_min, aabb.m_max); hkVector4 e; e.eSR(aabb.m_max, aabb.m_min);
        if (i >= 0) {
            do {
                hkVector4 r;
                (pa + 8)->tpRa(e, r);
                hkVector4 sv;
                pa->tpRb(c, sv);
                hkVector4 d;
                d.dSR(sv, r);
                hkVector4 t;
                t.tAR(r, sv);
                if (LessZeroMaskR(d).allAreSet())
                    mask.setAnd(mask, LessZeroMaskR(t));
                else
                    return 0;
                pa++;
            } while (--i >= 0);
        }
        if (mask.allAreSet()) {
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

__forceinline unsigned int R24(const unsigned char* p) { return (((p[0] << 8) + p[1]) << 8) + p[2]; }
__forceinline unsigned int R24C(const unsigned char* p) { unsigned int v = p[0]; v = (v << 8) + p[1]; return (v << 8) + p[2]; }
__forceinline int R24i(const unsigned char* p) { int v = (p[0] << 8) + p[1]; return (v << 8) + p[2]; }
// FUNCTION: 00aeb6e0
void MoppVm::queryRecurse(const Offsets* offsets, const hkUint8* code, hkAabb* aabb0)
{
    hkAabb* aabb = aabb0;
    Offsets local;
    hkAabb right;
    for (;;) {
        unsigned int op = *code;
        unsigned int key;
        unsigned int propNum;
        unsigned int prop;
        unsigned int leftOff;
        unsigned int rightOff;
        switch (op) {
        case 0x13: case 0x14: case 0x15: case 0x16: case 0x17:
        case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c: {
            unsigned int skip = code[3];
            right = *aabb;
            code += 4;
            queryRecurse(offsets, code, &right);
            code += skip;
            continue;
        }
        case 0x10: case 0x11: case 0x12: {
            right = *aabb;
            int ax = op - 0x10;
            unsigned int hi = code[2];
            aabb->m_max(ax) = (float)(int)((code[1] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            right.m_min(ax) = (float)(int)((hi << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            rightOff = code[3];
            leftOff = 0;
            code += 4;
            goto split;
        }
        case 0x20: case 0x21: case 0x22: {
            right = *aabb;
            int ax = op - 0x20;
            unsigned int v1 = code[1] + 1;
            right.m_min(ax) = (float)(int)((code[1] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            aabb->m_max(ax) = (float)(int)((v1 << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            rightOff = code[2];
            leftOff = 0;
            code += 3;
            goto split;
        }
        case 0x23: case 0x24: case 0x25: {
            right = *aabb;
            int ax = op - 0x23;
            unsigned int hi = code[2];
            aabb->m_max(ax) = (float)(int)((code[1] << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            right.m_min(ax) = (float)(int)((hi << offsets->m_shift) + offsets->m_offset[ax]) * m_scale;
            leftOff = (code[3] << 8) + code[4];
            rightOff = (code[5] << 8) + code[6];
            code += 7;
        }
        split:
        {
        // split node: apply following bound commands to both children
        for (;;) {
            int c = code[leftOff]; if (c < 0x26 || c > 0x2b) break;
            const int a9 = c - 0x29; const int a6 = c - 0x26;
            if (c >= 0x29) {
                aabb->m_min(a9) = (float)(int)(R24i(&code[leftOff + 1])) * m_scale;
                aabb->m_max(a9) = (float)(int)(R24(&code[leftOff + 4])) * m_scale;
                leftOff += 7;
            } else {
                aabb->m_min(a6) = (float)(int)((code[leftOff + 1] << offsets->m_shift) + offsets->m_offset[a6]) * m_scale;
                aabb->m_max(a6) = (float)(int)((code[leftOff + 2] << offsets->m_shift) + offsets->m_offset[a6]) * m_scale;
                leftOff = leftOff + 3;
            }
        }
        for (;;) {
            int c = code[rightOff]; if (c < 0x26 || c > 0x2b) break;
            const int a9 = c - 0x29; const int a6 = c - 0x26;
            if (c >= 0x29) {
                right.m_min(a9) = (float)(int)(R24(&code[rightOff + 1])) * m_scale;
                right.m_max(a9) = (float)(int)(R24C(&code[rightOff + 4])) * m_scale;
                rightOff += 7;
            } else {
                right.m_min(a6) = (float)(int)((code[rightOff + 1] << offsets->m_shift) + offsets->m_offset[a6]) * m_scale;
                right.m_max(a6) = (float)(int)((code[rightOff + 2] << offsets->m_shift) + offsets->m_offset[a6]) * m_scale;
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
            aabb->m_min(ax) = (float)(int)(R24i(&code[1])) * m_scale;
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
            { const unsigned char nx = *code; if (nx >= 0x26 && nx <= 0x2b) continue; }
            if (m_culler.testC(*aabb, offsets, code) != 2)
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
