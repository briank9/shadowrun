// STATUS: MATCH
// NAME: sr::DebrisMesh::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::DebrisMesh: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008e80e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a0dc;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a0dc != 0) {
        g_obj_0195a0dc->Release(1);
    }
    g_obj_0195a0dc = 0;
}
