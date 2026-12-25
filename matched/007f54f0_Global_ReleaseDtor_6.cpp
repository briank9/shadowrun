// STATUS: MATCH
// NAME: sr::SimpleMesh::Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::SimpleMesh::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f54f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959510;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959510 != 0) {
        g_obj_01959510->Release(1);
    }
    g_obj_01959510 = 0;
}
