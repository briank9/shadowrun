// FUNCTION: 0x00b53d80
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of an action that keeps a body upright: two axes, strength and damping.
// NAME: hkReorientAction_ctor
extern void* g_reorientVtbl;
struct hkUnaryAction {
    void* m_vtbl;
    char pad[0x1c];
    hkUnaryAction(void* entity, int userData);
};
struct hkReorientAction : public hkUnaryAction {
    float a[4];
    float b[4];
    float strength;
    float damping;
    hkReorientAction(void* entity, const float* upAxis, const float* forwardAxis, float s, float d);
};
hkReorientAction::hkReorientAction(void* entity, const float* upAxis, const float* forwardAxis, float s, float d)
    : hkUnaryAction(entity, 0) {
    m_vtbl = &g_reorientVtbl;
    a[0] = upAxis[0];
    a[1] = upAxis[1];
    a[2] = upAxis[2];
    a[3] = upAxis[3];
    b[0] = forwardAxis[0];
    b[1] = forwardAxis[1];
    b[2] = forwardAxis[2];
    b[3] = forwardAxis[3];
    strength = s;
    damping = d;
}
