// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Sets the vtable 00fc97bc (hkSkeletonMapper), calls hkaSkeletonMapperData_dtor_00a3f2d0 on the part at +0x08 of the object and sets the vtable 00f2011c (hkBaseObject).
// NAME: Obj_SetValues_00a3d750
struct Member_a3d750 {
    void cleanup();
};
extern void* g_vtbl1_a3d750;
extern void* g_vtbl2_a3d750;
struct hkBaseObject {
    void* vtbl;
    int pad;
    Member_a3d750 m_member;
    ~hkBaseObject();
};

// FUNCTION: 00a3d750
hkBaseObject::~hkBaseObject()
{
    vtbl = &g_vtbl1_a3d750;
    m_member.cleanup();
    vtbl = &g_vtbl2_a3d750;
}
