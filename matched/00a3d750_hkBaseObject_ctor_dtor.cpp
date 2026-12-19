// STATUS: MATCH
// FLAGS: /O2 /Gy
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
