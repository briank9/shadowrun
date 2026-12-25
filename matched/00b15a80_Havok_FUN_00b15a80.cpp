// STATUS: 97.6% left: x87 operand order in the split interpolations (y,z) and scale mul4 (y,z,w); byte-read register choice in 0x29 and 0x53; this-load order in terminal; one filler
// DOES: [Physics] Follows a moving box (AABB cast) through the compact MOPP bounding tree of a collision mesh, cutting its path at each split, and reports the triangles that the box may hit.
// NAME: hkMoppAabbCastVirtualMachine::queryAabbOnTree (class from the source path in its error message; method name is a guess)
// FLAGS: /O2 /Gy /GS-
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
// hkpMoppLongRayVirtualMachine::queryRayOnTree-shaped MOPP ray/linear-cast walker (Havok 4.5)

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    inline float& operator()(int i) { return (&x)[i]; }
    inline const float& operator()(int i) const { return (&x)[i]; }
    inline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    inline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, float rt) {
        const float t = rt; const float s = 1.0f - t;
        hkVector4& d = *this;
        d(0) = s * v0(0) + t * v1(0);
        d(1) = s * v0(1) + t * v1(1);
        d(2) = s * v0(2) + t * v1(2);
        d(3) = s * v0(3) + t * v1(3);
    }
    inline void setSub4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    inline void setAdd4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w;
    }
    inline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
    inline void mul4(float rs) { float s = rs; x *= s; y *= s; z *= s; w *= s; }
    inline void setMul4(float rs, const hkVector4& a) { float r = float(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
};

struct QueryInt {
    hkVector4 m_offset;
    hkVector4 m_radius;
    float m_extraRadius;
    int m_shift;
    float m_FtoBScale;
    unsigned int m_primitiveOffset;
    unsigned int m_properties[1];
    QueryInt& operator=(const QueryInt& o);
};

struct QueryFloat {
    hkVector4 m_point[2];
};

struct hkBool {
    char m_bool;
    hkBool() {}
};

struct hkpShape;
struct hkpShapeContainer;
struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    __forceinline hkpCdBody(const hkpCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
};

struct hkpShape {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual const hkpShapeContainer* getContainer() const;
    char pad4[0x8];
    int m_type;
};

struct hkpShapeBuffer { char m_data[512]; };

struct hkpShapeContainer {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const hkpShape* getChildShape(unsigned int key, hkpShapeBuffer& buffer) const;
};

struct Input30;
struct Filter {
    virtual hkBool isCollisionEnabled(const Input30& in, const void* p34, const hkpCdBody& body,
                                      const hkpShapeContainer& container, unsigned int key) const;
};

typedef void (*CastFunc)(const void* p34, const hkpCdBody& body, const Input30& in, void* collector, int start);
struct FuncEntry { CastFunc m_func; char pad[0x10]; };
struct Dispatcher {
    char pad0[0x194];
    unsigned char m_index[0x40][0x20];
    char pad994[0xc];
    FuncEntry m_funcs[1];
};

struct Input30 {
    Dispatcher* m_dispatcher;
    int pad4;
    Filter* m_filter;
};

struct RayInput {
    hkVector4 m_from;
    hkVector4 m_to;
    char pad20[0x10];
    const Input30* m_input;
    const void* m_p34;
    const hkpCdBody* m_body;
};

struct Collector {
    int pad0;
    float m_earlyOutHitFraction;
};

struct MoppCode {
    char pad0[0x10];
    hkVector4 m_offset;
    const unsigned char* m_data;
};

struct hkErrStream {
    char pad[0xc];
    hkErrStream(char* buf, int size);
    ~hkErrStream();
    void write(const char* s);
};
struct hkError {
    virtual void vf0();
    virtual void vf1();
    virtual void message(int type, int id, const char* msg, const char* file, int line);
};
extern hkError* g_hkError;

struct MoppLongRayVM {
    char pad0[0x10];
    const MoppCode* m_code;
    float m_ItoFScale;
    int m_layer;
    float m_hitFraction;
    float m_earlyOutHitFraction;
    Collector* m_collector;
    int m_startCollector;
    const RayInput* m_input;

    void queryRayOnTree(const QueryInt* query, const unsigned char* commands, QueryFloat* fQuery, int chunkId);
};

// FUNCTION: 00b15a80
void MoppLongRayVM::queryRayOnTree(const QueryInt* query, const unsigned char* commands, QueryFloat* fQuery, int chunkId)
{
    QueryInt stackQuery;
    float rightMin, leftMax, fromA, toA;
    unsigned int leftOff, rightOff;
    unsigned int offset;
    int side;

    for (;;) {
        unsigned int command = *commands;
        int axis = 999;
        switch (command) {
        case 0x13: {
            float rad = (query->m_radius(1) + query->m_radius(2)) * 2.0f;
            rightMin = float(commands[2] * 2) - rad; { float q = Pad(Pad(Pad(Pad(leftMax * fromA)))); } // FILLER: fixes the x87 operand order of the first interpolations
            leftMax = rad + float(commands[1] * 2);
            fromA = fQuery->m_point[0](1) + fQuery->m_point[0](2);
            toA = fQuery->m_point[1](1) + fQuery->m_point[1](2);
            goto split8;
        }
        case 0x14: {
            float rad = (query->m_radius(1) + query->m_radius(2)) * 2.0f;
            rightMin = float(commands[2] * 2 - 0xff) - rad;
            leftMax = rad + float(commands[1] * 2 - 0xff);
            fromA = fQuery->m_point[0](1) - fQuery->m_point[0](2);
            toA = fQuery->m_point[1](1) - fQuery->m_point[1](2);
            goto split8;
        }
        case 0x15: {
            float rad = (query->m_radius(0) + query->m_radius(2)) * 2.0f;
            rightMin = float(commands[2] * 2) - rad;
            leftMax = rad + float(commands[1] * 2);
            fromA = fQuery->m_point[0](0) + fQuery->m_point[0](2);
            toA = fQuery->m_point[1](0) + fQuery->m_point[1](2);
            goto split8;
        }
        case 0x16: {
            float rad = (query->m_radius(0) + query->m_radius(2)) * 2.0f;
            rightMin = float(commands[2] * 2 - 0xff) - rad;
            leftMax = rad + float(commands[1] * 2 - 0xff);
            fromA = fQuery->m_point[0](0) - fQuery->m_point[0](2);
            toA = fQuery->m_point[1](0) - fQuery->m_point[1](2);
            goto split8;
        }
        case 0x17: {
            float rad = (query->m_radius(0) + query->m_radius(1)) * 2.0f;
            rightMin = float(commands[2] * 2) - rad;
            leftMax = rad + float(commands[1] * 2);
            fromA = fQuery->m_point[0](0) + fQuery->m_point[0](1);
            toA = fQuery->m_point[1](0) + fQuery->m_point[1](1);
            goto split8;
        }
        case 0x18: {
            float rad = (query->m_radius(0) + query->m_radius(1)) * 2.0f;
            rightMin = float(commands[2] * 2 - 0xff) - rad;
            leftMax = rad + float(commands[1] * 2 - 0xff);
            fromA = fQuery->m_point[0](0) - fQuery->m_point[0](1);
            toA = fQuery->m_point[1](0) - fQuery->m_point[1](1);
            goto split8;
        }
        case 0x19: {
            float rad = query->m_extraRadius;
            rightMin = float(commands[2] * 3) - rad;
            leftMax = rad + float(commands[1] * 3);
            fromA = fQuery->m_point[0](0) + fQuery->m_point[0](1) + fQuery->m_point[0](2);
            toA = fQuery->m_point[1](0) + fQuery->m_point[1](1) + fQuery->m_point[1](2);
            goto split8;
        }
        case 0x1a: {
            float rad = query->m_extraRadius;
            rightMin = float((commands[2] - 0x55) * 3) - rad;
            leftMax = rad + float((commands[1] - 0x55) * 3);
            fromA = fQuery->m_point[0](0) + fQuery->m_point[0](1) - fQuery->m_point[0](2);
            toA = fQuery->m_point[1](0) + fQuery->m_point[1](1) - fQuery->m_point[1](2);
            goto split8;
        }
        case 0x1b: {
            float rad = query->m_extraRadius;
            rightMin = float((commands[2] - 0x55) * 3) - rad;
            leftMax = rad + float((commands[1] - 0x55) * 3);
            fromA = fQuery->m_point[0](0) - fQuery->m_point[0](1) + fQuery->m_point[0](2);
            toA = fQuery->m_point[1](0) - fQuery->m_point[1](1) + fQuery->m_point[1](2);
            goto split8;
        }
        case 0x1c: {
            float rad = query->m_extraRadius;
            rightMin = float((commands[2] - 0xaa) * 3) - rad;
            leftMax = rad + float((commands[1] - 0xaa) * 3);
            fromA = fQuery->m_point[0](0) - fQuery->m_point[0](1) - fQuery->m_point[0](2);
            toA = fQuery->m_point[1](0) - fQuery->m_point[1](1) - fQuery->m_point[1](2);
            goto split8;
        }
        case 0x20: case 0x21: case 0x22: {
            axis = command - 0x20;
            rightMin = float(commands[1]);
            commands += 3;
            rightOff = commands[-1];
            leftMax = rightMin + 1.0f;
            rightMin = rightMin - query->m_radius(axis);
            leftMax = query->m_radius(axis) + leftMax;
            fromA = fQuery->m_point[0](axis);
            toA = fQuery->m_point[1](axis);
            leftOff = 0;
            goto splitCommon;
        }
        case 0x23: case 0x24: case 0x25: {
            axis = command - 0x23;
            rightMin = float(commands[2]) - query->m_radius(axis);
            leftMax = float(commands[1]) + query->m_radius(axis);
            fromA = fQuery->m_point[0](axis);
            toA = fQuery->m_point[1](axis);
leftOff = (commands[3] << 8) + commands[4];
            commands += 7;
            rightOff = (commands[-2] << 8) + commands[-1];
            goto splitCommon;
        }
        case 0x10: case 0x11: case 0x12: {
            axis = command - 0x10;
            rightMin = float(commands[2]) - query->m_radius(axis);
            leftMax = float(commands[1]) + query->m_radius(axis);
            fromA = fQuery->m_point[0](axis);
            toA = fQuery->m_point[1](axis);
        }
        split8:
            rightOff = commands[3];
            commands += 4;
            leftOff = 0;
        splitCommon:
            if (toA < rightMin && fromA < rightMin) {
                commands += leftOff;
                continue;
            }
            commands += rightOff;
            if (leftMax < fromA && leftMax < toA) {
                continue;
            }
            {
                float dFH = fromA - leftMax;
                float dFL = fromA - rightMin;
                float dTH = toA - leftMax;
                float dTL = toA - rightMin;
                QueryFloat sub;
                sub.m_point[0] = fQuery->m_point[0];
                sub.m_point[1] = fQuery->m_point[1];
                if (dFH < dTH) {
                    if (dTH * dFH < 0.0) {
                        float t = dFH / (dFH - dTH);
                        sub.m_point[1].setInterpolate4(fQuery->m_point[0], fQuery->m_point[1], t);
                    }
                    queryRayOnTree(query, commands + (leftOff - rightOff), &sub, chunkId);
                    if (dTL * dFL < 0.0) {
                        float t = dFL / (dFL - dTL);
                        fQuery->m_point[0].setInterpolate4(fQuery->m_point[0], fQuery->m_point[1], t);
                    }
                    if (m_hitFraction < m_earlyOutHitFraction) {
                        m_earlyOutHitFraction = m_hitFraction;
                        hkVector4 hit;
                        hit.setInterpolate4(m_input->m_from, m_input->m_to, m_hitFraction);
                        fQuery->m_point[1].setSub4(hit, m_code->m_offset);
                        fQuery->m_point[1].mul4(query->m_FtoBScale);
                        fQuery->m_point[1].sub4(query->m_offset);
                        if (axis < 3 && fQuery->m_point[1](axis) < rightMin) {
                            return;
                        }
                    }
                } else {
                    if (dTL * dFL < 0.0) {
                        float t = dFL / (dFL - dTL);
                        sub.m_point[1].setInterpolate4(fQuery->m_point[0], fQuery->m_point[1], t);
                    }
                    queryRayOnTree(query, commands, &sub, chunkId);
                    if (dTH * dFH < 0.0) {
                        float t = dFH / (dFH - dTH);
                        fQuery->m_point[0].setInterpolate4(fQuery->m_point[0], fQuery->m_point[1], t);
                    }
                    if (m_hitFraction < m_earlyOutHitFraction) {
                        m_earlyOutHitFraction = m_hitFraction;
                        hkVector4 hit;
                        hit.setInterpolate4(m_input->m_from, m_input->m_to, m_hitFraction);
                        fQuery->m_point[1].setSub4(hit, m_code->m_offset);
                        fQuery->m_point[1].mul4(query->m_FtoBScale);
                        fQuery->m_point[1].sub4(query->m_offset);
                        if (axis < 3 && fQuery->m_point[1](axis) > leftMax) {
                            return;
                        }
                    }
                    commands += leftOff - rightOff;
                }
            }
            continue;
        case 0x29: case 0x2a: case 0x2b: {
            axis = command - 0x29;
            int a = (((commands[1] << 8) + commands[2]) << 8) + commands[3];
            int b = (((commands[4] << 8) + commands[5]) << 8) + commands[6];
            float v = float(a) * m_ItoFScale;
            v = v * query->m_FtoBScale;
            v = v - query->m_offset(axis);
            rightMin = v - query->m_radius(axis);
            float u = float(b) * m_ItoFScale;
            u = u * query->m_FtoBScale;
            u = u - query->m_offset(axis);
            leftMax = u + query->m_radius(axis);
            commands += 7;
            goto cut;
        }
        case 0x26: case 0x27: case 0x28:
            axis = command - 0x26;
            rightMin = float(commands[1]) - query->m_radius(axis);
            leftMax = float(commands[2]) + query->m_radius(axis);
            commands += 3;
        cut:
            fromA = fQuery->m_point[0](axis);
            toA = fQuery->m_point[1](axis);
            if (fromA < toA) {
                if (toA < rightMin) return;
                if (leftMax < fromA) return;
                side = 0;
            } else {
                if (fromA < rightMin) return;
                if (leftMax < toA) return;
                side = 1;
            }
            {
                hkVector4 from = fQuery->m_point[0];
                hkVector4 to = fQuery->m_point[1];
                {
                    float dF = fromA - leftMax;
                    float dT = toA - leftMax;
                    if (dF * dT < 0.0) {
                        float t = dF / (dF - dT);
                        fQuery->m_point[1 - side].setInterpolate4(from, to, t);
                    }
                }
                {
                    float dF = fromA - rightMin;
                    float dT = toA - rightMin;
                    if (dF * dT < 0.0) {
                        float t = dF / (dF - dT);
                        fQuery->m_point[side].setInterpolate4(from, to, t);
                    }
                }
            }
            continue;
        case 5:
            commands += commands[1] + 2;
            continue;
        case 6:
            commands += (commands[1] << 8) + commands[2] + 3;
            continue;
        case 7:
            commands += (((commands[1] << 8) + commands[2]) << 8) + commands[3] + 4;
            continue;
        case 0xc:
            chunkId = (commands[1] << 8) | commands[2];
            commands = m_code->m_data + (chunkId << 9);
            continue;
        case 1: case 2: case 3: case 4: {
            hkVector4 off;
            { float& q = off.x; q = float(commands[1]); }
            off.y = float(commands[2]);
            off.z = float(commands[3]);
            off.w = 0.0f;
            float scale = float(1 << command);
            fQuery->m_point[0].sub4(off);
            fQuery->m_point[1].sub4(off);
            fQuery->m_point[0].mul4(scale);
            fQuery->m_point[1].mul4(scale);
            stackQuery.m_offset.setAdd4(query->m_offset, off);
            stackQuery.m_offset.mul4(scale);
            stackQuery.m_shift = query->m_shift + command;
            commands += 4;
            stackQuery.m_FtoBScale = query->m_FtoBScale * scale;
            stackQuery.m_radius.setMul4(scale, query->m_radius);
            stackQuery.m_extraRadius = scale * query->m_extraRadius;
            stackQuery.m_properties[0] = query->m_properties[0];
            stackQuery.m_primitiveOffset = query->m_primitiveOffset;
            query = &stackQuery;
            continue;
        }
        case 9: {
            unsigned int add = commands[1];
            if (query != &stackQuery) {
                stackQuery = *query;
                query = &stackQuery;
            }
            stackQuery.m_primitiveOffset += add;
            commands += 2;
            continue;
        }
        case 0xa: {
            unsigned int add = (commands[1] << 8) + commands[2];
            if (query != &stackQuery) {
                stackQuery = *query;
                query = &stackQuery;
            }
            stackQuery.m_primitiveOffset += add;
            commands += 3;
            continue;
        }
        case 0xb: {
            unsigned int v = (((((commands[1] << 8) + commands[2]) << 8) + commands[3]) << 8) + commands[4];
            if (query != &stackQuery) {
                stackQuery = *query;
                query = &stackQuery;
            }
            stackQuery.m_primitiveOffset = v;
        }
        case 0xd:
            commands += 5;
            continue;
        case 0x60: case 0x61: case 0x62: case 0x63:
            { unsigned int v = commands[1]; commands += 2; stackQuery.m_properties[command - 0x60] = v; }
            goto setProperty;
        case 0x64: case 0x65: case 0x66: case 0x67:
            stackQuery.m_properties[command - 0x64] = (commands[1] << 8) + commands[2];
            commands += 3;
            goto setProperty;
        case 0x68: case 0x69: case 0x6a: case 0x6b:
            { unsigned int v = (((((commands[1] << 8) + commands[2]) << 8) + commands[3]) << 8) + commands[4]; stackQuery.m_properties[command - 0x68] = v; }
            commands += 5;
        setProperty: {
            unsigned int p = stackQuery.m_properties[0];
            if (query != &stackQuery) {
                stackQuery = *query;
                query = &stackQuery;
            }
            stackQuery.m_properties[0] = p;
            continue;
        }
        default: {
            char buf[0x200];
            hkErrStream es(buf, 0x200);
            es.write("Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n");
            g_hkError->message(3, 0x1298fedd, buf, ".\\collide\\mopp\\machine\\hkMoppAabbCastVirtualMachine.cpp", 0x1d3);
            continue;
        }
        case 0x50:
            offset = commands[1];
            goto terminal;
        case 0x51:
            offset = (commands[1] << 8) + commands[2];
            goto terminal;
        case 0x52:
            offset = (((commands[1] << 8) + commands[2]) << 8) + commands[3];
            goto terminal;
        case 0x53:
            offset = (commands[1] << 24) + (commands[2] << 16) + (commands[3] << 8) + commands[4];
            goto terminal;
        case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            offset = command - 0x30;
        terminal: {
            unsigned int key = (query->m_primitiveOffset + offset) | (chunkId << 8);
            const hkpShape* shape = m_input->m_body->m_shape;
            const hkpShapeContainer* container = shape->getContainer();
            if (!m_input->m_input->m_filter->isCollisionEnabled(*m_input->m_input, m_input->m_p34, *m_input->m_body, *container, key).m_bool) {
                return;
            }
            hkpShapeBuffer buffer;
            const hkpShape* child = container->getChildShape(key, buffer);
            hkpCdBody childBody(m_input->m_body);
            childBody.m_shape = child;
            childBody.m_shapeKey = key;
            const Dispatcher* d = m_input->m_input->m_dispatcher;
            d->m_funcs[d->m_index[m_layer][child->m_type]].m_func(m_input->m_p34, childBody, *m_input->m_input, m_collector, m_startCollector);
            m_hitFraction = m_collector->m_earlyOutHitFraction;
            return;
        }
        case 0:
            return;
        }
    }
}
