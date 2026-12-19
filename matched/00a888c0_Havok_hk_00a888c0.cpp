// FUNCTION: 00a888c0
// FLAGS: /O2 /Gy /EHsc /MD /GS-

struct __declspec(align(16)) hkTransform {
    unsigned char pad[0x40];
};

struct hkShape {
    unsigned char pad[0x0c];
    int m_type;
    unsigned char pad2[0x04];
    hkShape* m_childShape;
    unsigned char pad3[0x18];
    hkTransform m_transform;
};

struct hkCdBody {
    hkShape* m_shape;
    int m_shapeKey;
    const hkTransform* m_motion;
    const hkCdBody* m_parent;
};

struct __declspec(align(16)) LocalTransform {
    unsigned char data[0x40];
    LocalTransform(const hkTransform* a, const hkTransform* b);
};

typedef void (__cdecl *DispatchFn)(hkCdBody*, hkCdBody*, void*, void*);

struct Dispatcher {
    unsigned char pad[0x194];
    unsigned char m_matrix[0x804];
};

struct Input {
    Dispatcher* m_disp;
};

void Havok_hk_00a888c0(hkCdBody* bodyA, hkCdBody* bodyB, Input* input, void* out)
{
    hkShape* shape = bodyA->m_shape;
    LocalTransform t(bodyA->m_motion, &shape->m_transform);
    hkCdBody child;
    child.m_parent = bodyA;
    child.m_motion = (const hkTransform*)&t;
    child.m_shape = shape->m_childShape;
    child.m_shapeKey = bodyA->m_shapeKey;

    Dispatcher* d = input->m_disp;
    unsigned char idx = *(unsigned char*)((char*)d + (child.m_shape->m_type << 5) + bodyB->m_shape->m_type + 0x194);
    DispatchFn fn = *(DispatchFn*)((char*)d + idx * 0x14 + 0x998);
    fn(&child, bodyB, input, out);
}
