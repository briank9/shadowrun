// FUNCTION: 0x00aeb6e0
// FLAGS: /O2 /Gy /GS-
// STATUS: 19.2% hkMoppUsingFloatAabbVirtualMachine.inl planes query; structure/cases/frame right (insn ~78%), 0x20-case spills and x87 plane-test operand order/regs differ

typedef unsigned char Byte;

struct hkOstream {
    void* vptr;
    void* writer;
    hkOstream& operator<<(const char* text);
};
struct hkErrStream : hkOstream {
    int pad8;
    hkErrStream(void* data, int size);
    ~hkErrStream();
};
struct hkError {
    virtual void v0();
    virtual void v1();
    virtual int message(int type, int id, const char* text, const char* path, int line);
};
extern hkError* g_error;

struct Results;
void Grow(Results* array, int stride);
struct Results {
    unsigned* data;
    int count;
    unsigned capacityAndFlags;
};

struct Query {
    unsigned offset;
    unsigned property[1];
    int x;
    int y;
    int z;
    int shift;
};

struct hkVector4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

struct __declspec(align(16)) Aabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct Mat4 {
    hkVector4 c0, c1, c2, c3;
};

struct FindAllVM {
    Results* results;
    int pad[3];
    void Interpret(const Query* query, const Byte* pc);
    void Execute(const Query* query, const Byte* pc);
};

struct FloatAabbVM {
    Results* m_keys;          // 0x00
    int pad04[3];
    float m_scale;            // 0x10
    int pad14[3];
    FindAllVM m_findAll;      // 0x20
    int m_numPlanes;          // 0x30
    int pad34[3];
    Mat4 m_center[8];         // 0x40
    Mat4 m_extent[8];         // 0x240

    __forceinline int planesTest(const Aabb& aabb);
    __forceinline int test(const Aabb& aabb, const Query* query, const Byte* pc);
    void queryAabb(const Query* query, const Byte* pc, Aabb* aabb);
};

static __forceinline unsigned read16(const Byte* p) {
    return (p[0] << 8) + p[1];
}
static __forceinline unsigned read24(const Byte* p) {
    return (read16(p) << 8) + p[2];
}
static __forceinline unsigned read32(const Byte* p) {
    return (read24(p) << 8) + p[3];
}

__forceinline int FloatAabbVM::planesTest(const Aabb& aabb) {
    __declspec(align(16)) hkVector4 sum;
    sum.x = aabb.m_max.x + aabb.m_min.x;
    sum.y = aabb.m_max.y + aabb.m_min.y;
    sum.z = aabb.m_max.z + aabb.m_min.z;
    __declspec(align(16)) hkVector4 ext;
    ext.x = aabb.m_max.x - aabb.m_min.x;
    ext.y = aabb.m_max.y - aabb.m_min.y;
    ext.z = aabb.m_max.z - aabb.m_min.z;

    int allInside = 0xf;
    const Mat4* cm = m_center;
    const Mat4* em = m_extent;
    for (int i = m_numPlanes; --i >= 0; ++cm, ++em) {
        __declspec(align(16)) hkVector4 e;
        e.x = em->c0.x * ext.x + em->c1.x * ext.y + em->c2.x * ext.z + em->c3.x;
        e.y = em->c0.y * ext.x + em->c1.y * ext.y + em->c2.y * ext.z + em->c3.y;
        e.z = em->c0.z * ext.x + em->c1.z * ext.y + em->c2.z * ext.z + em->c3.z;
        e.w = em->c0.w * ext.x + em->c1.w * ext.y + em->c2.w * ext.z + em->c3.w;
        __declspec(align(16)) hkVector4 c;
        c.x = cm->c0.x * sum.x + cm->c1.x * sum.y + cm->c2.x * sum.z + cm->c3.x;
        c.y = cm->c0.y * sum.x + cm->c1.y * sum.y + cm->c2.y * sum.z + cm->c3.y;
        c.z = cm->c0.z * sum.x + cm->c1.z * sum.y + cm->c2.z * sum.z + cm->c3.z;
        c.w = cm->c0.w * sum.x + cm->c1.w * sum.y + cm->c2.w * sum.z + cm->c3.w;
        __declspec(align(16)) hkVector4 dmin;
        dmin.x = c.x - e.x;
        dmin.y = c.y - e.y;
        dmin.z = c.z - e.z;
        dmin.w = c.w - e.w;
        __declspec(align(16)) hkVector4 dmax;
        dmax.x = c.x + e.x;
        dmax.y = c.y + e.y;
        dmax.z = c.z + e.z;
        dmax.w = c.w + e.w;
        int m0 = ((dmin.x < 0.0f) ? 8 : 0) | ((dmin.y < 0.0f) ? 4 : 0) |
                 ((dmin.z < 0.0f) ? 2 : 0) | ((dmin.w < 0.0f) ? 1 : 0);
        if (m0 != 0xf) {
            return 0;
        }
        int m1 = ((dmax.x < 0.0f) ? 8 : 0) | ((dmax.y < 0.0f) ? 4 : 0) |
                 ((dmax.z < 0.0f) ? 2 : 0) | ((dmax.w < 0.0f) ? 1 : 0);
        allInside &= m1;
    }
    if (allInside == 0xf) {
        return 1;
    }
    return 2;
}

__forceinline int FloatAabbVM::test(const Aabb& aabb, const Query* query, const Byte* pc) {
    int res = planesTest(aabb);
    if (res == 1) {
        m_findAll.Interpret(query, pc);
        m_findAll.Execute(query, pc);
    }
    return res;
}

// FUNCTION: 00aeb6e0
void FloatAabbVM::queryAabb(const Query* query, const Byte* pc, Aabb* aabb) {
    Query local;
    for (;;) {
        unsigned cmd = *pc;
        unsigned leftOff;
        unsigned rightOff;
        Aabb box;
        switch (cmd) {
        case 0x13: case 0x14: case 0x15: case 0x16: case 0x17:
        case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c: {
            unsigned skip = pc[3];
            box = *aabb;
            pc += 4;
            queryAabb(query, pc, &box);
            pc += skip;
            continue;
        }
        case 0x10: case 0x11: case 0x12: {
            int axis = cmd - 0x10;
            box = *aabb;
            int lo = pc[1];
            int hi = pc[2];
            (&aabb->m_max.x)[axis] = (float)(int)((lo << query->shift) + (&query->x)[axis]) * m_scale;
            (&box.m_min.x)[axis] = (float)(int)((hi << query->shift) + (&query->x)[axis]) * m_scale;
            leftOff = 0;
            rightOff = pc[3];
            pc += 4;
            break;
        }
        case 0x20: case 0x21: case 0x22: {
            int axis = cmd - 0x20;
            box = *aabb;
            int base = (&query->x)[axis];
            int sh = query->shift;
            (&aabb->m_max.x)[axis] = (float)(int)(((pc[1] + 1) << sh) + base) * m_scale;
            (&box.m_min.x)[axis] = (float)(int)((pc[1] << sh) + base) * m_scale;
            leftOff = 0;
            rightOff = pc[2];
            pc += 3;
            break;
        }
        case 0x23: case 0x24: case 0x25: {
            int axis = cmd - 0x23;
            box = *aabb;
            int lo = pc[1];
            int hi = pc[2];
            (&aabb->m_max.x)[axis] = (float)(int)((lo << query->shift) + (&query->x)[axis]) * m_scale;
            (&box.m_min.x)[axis] = (float)(int)((hi << query->shift) + (&query->x)[axis]) * m_scale;
            leftOff = read16(pc + 3);
            rightOff = read16(pc + 5);
            pc += 7;
            break;
        }
        case 0x29: case 0x2a: case 0x2b: {
            int axis = cmd - 0x29;
            (&aabb->m_min.x)[axis] = (float)(int)read24(pc + 1) * m_scale;
            (&aabb->m_max.x)[axis] = (float)(int)read24(pc + 4) * m_scale;
            pc += 7;
            goto checkNext;
        }
        case 0x26: case 0x27: case 0x28: {
            int axis = cmd - 0x26;
            (&aabb->m_min.x)[axis] = (float)(int)((pc[1] << query->shift) + (&query->x)[axis]) * m_scale;
            (&aabb->m_max.x)[axis] = (float)(int)((pc[2] << query->shift) + (&query->x)[axis]) * m_scale;
            pc += 3;
        }
        checkNext: {
            Byte n = *pc;
            if (n >= 0x26 && n <= 0x2b) {
                continue;
            }
            if (test(*aabb, query, pc) != 2) {
                return;
            }
            continue;
        }
        case 5:
            pc += 2 + pc[1];
            continue;
        case 6:
            pc += 3 + read16(pc + 1);
            continue;
        case 7:
            pc += 4 + read24(pc + 1);
            continue;
        case 1: case 2: case 3: case 4:
            local.x = (pc[1] << query->shift) + query->x;
            local.y = (pc[2] << query->shift) + query->y;
            local.z = (pc[3] << query->shift) + query->z;
            local.shift = query->shift - cmd;
            local.property[0] = query->property[0];
            local.offset = query->offset;
            query = &local;
            pc += 4;
            continue;
        case 9: {
            unsigned n = pc[1];
            if (query != &local) {
                local = *query;
                query = &local;
            }
            local.offset += n;
            pc += 2;
            continue;
        }
        case 10: {
            unsigned n = read16(pc + 1);
            if (query != &local) {
                local = *query;
                query = &local;
            }
            local.offset += n;
            pc += 3;
            continue;
        }
        case 11: {
            unsigned n = read32(pc + 1);
            if (query != &local) {
                local = *query;
                query = &local;
            }
            local.offset = n;
            pc += 5;
            continue;
        }
        case 0x60: case 0x61: case 0x62: case 0x63: {
            unsigned value = pc[1];
            pc += 2;
            local.property[cmd - 0x60] = value;
            goto property;
        }
        case 0x64: case 0x65: case 0x66: case 0x67:
            local.property[cmd - 0x64] = read16(pc + 1);
            pc += 3;
            goto property;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            local.property[cmd - 0x68] = read32(pc + 1);
            pc += 5;
        property: {
            unsigned property0 = local.property[0];
            if (query != &local) {
                local = *query;
                query = &local;
            }
            local.property[0] = property0;
            continue;
        }
        default: {
            char buf[512];
            hkErrStream stream(buf, sizeof(buf));
            stream << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
            g_error->message(3, 0x1298fedd, buf, "..\\hkinternal/collide/mopp/machine/hkMoppUsingFloatAabbVirtualMachine.inl", 301);
            continue;
        }
        case 0x50:
            cmd = pc[1];
            goto terminal;
        case 0x51:
            cmd = read16(pc + 1);
            goto terminal;
        case 0x52:
            cmd = read24(pc + 1);
            goto terminal;
        case 0x53:
            cmd = read32(pc + 1);
            goto terminal;
        case 0x30: case 0x31: case 0x32: case 0x33:
        case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43:
        case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b:
        case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            cmd += -0x30;
        terminal: {
            unsigned id = query->offset + cmd;
            Results* r = m_keys;
            if (r->count == (int)(r->capacityAndFlags & 0x3fffffff))
                Grow(r, 4);
            r->data[r->count] = id;
            r->count++;
            return;
        }
        case 0:
            return;
        }

        // split node: refine chained bounds for both children
        for (;;) {
            int c = pc[leftOff];
            if (c < 0x26 || c > 0x2b) break;
            if (c >= 0x29) {
                (&aabb->m_min.x)[c - 0x29] = (float)(int)read24(pc + leftOff + 1) * m_scale;
                (&aabb->m_max.x)[c - 0x29] = (float)(int)read24(pc + leftOff + 4) * m_scale;
                leftOff += 7;
            } else {
                (&aabb->m_min.x)[c - 0x26] = (float)(int)((pc[leftOff + 1] << query->shift) + (&query->x)[c - 0x26]) * m_scale;
                (&aabb->m_max.x)[c - 0x26] = (float)(int)((pc[leftOff + 2] << query->shift) + (&query->x)[c - 0x26]) * m_scale;
                leftOff += 3;
            }
        }
        for (;;) {
            int c = pc[rightOff];
            if (c < 0x26 || c > 0x2b) break;
            if (c >= 0x29) {
                (&box.m_min.x)[c - 0x29] = (float)(int)read24(pc + rightOff + 1) * m_scale;
                (&box.m_max.x)[c - 0x29] = (float)(int)read24(pc + rightOff + 4) * m_scale;
                rightOff += 7;
            } else {
                (&box.m_min.x)[c - 0x26] = (float)(int)((pc[rightOff + 1] << query->shift) + (&query->x)[c - 0x26]) * m_scale;
                (&box.m_max.x)[c - 0x26] = (float)(int)((pc[rightOff + 2] << query->shift) + (&query->x)[c - 0x26]) * m_scale;
                rightOff += 3;
            }
        }
        const Byte* rightPc = pc + rightOff;
        int rr = test(box, query, rightPc);
        const Byte* leftPc = pc + leftOff;
        int lr = test(*aabb, query, leftPc);
        if (rr == 2) {
            if (lr == 2) {
                queryAabb(query, rightPc, &box);
                pc = leftPc;
                continue;
            }
            *aabb = box;
            pc = rightPc;
            continue;
        }
        if (lr != 2) {
            return;
        }
        pc = leftPc;
    }
}
