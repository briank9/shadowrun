// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Calls Tls_GetCurrentSlot (00a4d8b0) on the part at +0x0c of the object and sets the vtable 00febf08 (hkObjectInspector::ObjectListener).
// NAME: Call_Tls_GetCurrentSlot
struct Member_00b485d0 {
    void cleanup();
};
namespace hkObjectInspector {
struct ObjectListener {
    void* vtbl;
    int pad[2];
    Member_00b485d0 m_member;
    ~ObjectListener();
};
}
extern void* g_vtbl_00b485d0;

// FUNCTION: 00b485d0 ??1ObjectListener@hkObjectInspector@@QAE@XZ
hkObjectInspector::ObjectListener::~ObjectListener()
{
    m_member.cleanup();
    vtbl = &g_vtbl_00b485d0;
}
