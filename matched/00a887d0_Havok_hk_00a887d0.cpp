// STATUS: 44.4% 117/117B register order
// FLAGS: /O2 /Gy /EHsc /GS-
struct hkShape {
    char pad0[0xc];
    int m_type;         // 0x0c
    char pad1[4];
    hkShape* m_child;   // 0x14
    char pad2[0x18];
    int m_xf[4];        // 0x30
};

struct hkCdBody {
    hkShape* m_shape;   // 0x00
    int m_shapeKey;     // 0x04
    const void* m_motion;// 0x08
    const hkCdBody* m_parent;// 0x0c
    __forceinline hkCdBody(const hkCdBody* parent, const void* motion)
        : m_parent(parent), m_motion(motion) {}
};

__declspec(align(16)) struct hkTransform {
    int data[16];
    void setMul(const void* a, const void* b);
};

struct hkAgentEntry {
    void (__cdecl *fn)(hkCdBody* a, hkCdBody* b, void* env, void* out);
    int pad[4];
};

struct hkDispatcher {
    hkAgentEntry* m_table;
    int pad[100];
    unsigned char m_matrix[1];
};

// FUNCTION: 00a887d0
void hkDispatch(hkCdBody* bodyA, hkCdBody* bodyB, hkDispatcher* env, void* out) {
    hkShape* s = bodyA->m_shape;
    hkTransform local;
    local.setMul(bodyA->m_motion, s->m_xf);
    hkCdBody child(bodyA, &local);
    child.m_shape = s->m_child;
    child.m_shapeKey = bodyA->m_shapeKey;
    int idx = env->m_matrix[child.m_shape->m_type * 0x20 + bodyB->m_shape->m_type] + 0x7b;
    env->m_table[idx].fn(&child, bodyB, env, out);
}
