// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest points between the child of a transformed shape and another body without an agent.
// NAME: hkTransformAgent_staticGetClosestPoints
// NOTE: the volatile read of m_child emits no extra code; it only fixes the order of the loads.
// FUNCTION: 00a887d0
struct __declspec(align(16)) hkTransform_a887d0 {
    float m[16];
    void setMul(const void* a, const void* b);
};
struct Shape_a887d0 {
    char pad[0xc];
    int m_type;
    int pad10;
    Shape_a887d0* m_child;
    char pad18[0x18];
    char m_transform[4];
};
struct Body_a887d0 {
    Shape_a887d0* m_shape;
    void* m_motion;
    void* m_transform;
};
struct ChildBody_a887d0 {
    Shape_a887d0* m_shape;
    void* m_motion;
    void* m_transform;
    const Body_a887d0* m_parent; ChildBody_a887d0() {}
    ChildBody_a887d0(const Body_a887d0* parent, Shape_a887d0* shape, void* motion, void* transform)
        : m_parent(parent), m_transform(transform), m_shape(shape), m_motion(motion) {}
};
struct Dispatcher_a887d0 {
    char pad[0x194];
    unsigned char m_matrix[1024];
};
typedef void (__cdecl *DispatchFn_a887d0)(const ChildBody_a887d0*, const Body_a887d0*, void*, void*);
void __cdecl hk_00a887d0(const Body_a887d0* bodyA, const Body_a887d0* bodyB, void* input, void* output) {
    Shape_a887d0* shapeA = bodyA->m_shape;
    hkTransform_a887d0 t;
    t.setMul(bodyA->m_transform, &shapeA->m_transform);
    ChildBody_a887d0 child; child.m_parent = bodyA; child.m_transform = &t; Shape_a887d0* cs = *(Shape_a887d0* volatile*)&shapeA->m_child; child.m_motion = bodyA->m_motion; child.m_shape = cs;
    Dispatcher_a887d0* disp = *(Dispatcher_a887d0**)input;
    int idx = disp->m_matrix[child.m_shape->m_type * 32 + bodyB->m_shape->m_type];
    DispatchFn_a887d0 fn = *(DispatchFn_a887d0*)((char*)disp + (idx + 0x7b) * 20);
    fn(&child, bodyB, input, output);
}
