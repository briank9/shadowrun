// STATUS: MATCH
// NAME: sr::StaticMesh::Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::StaticMesh::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f51c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195950c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195950c != 0) {
        g_obj_0195950c->Release(1);
    }
    g_obj_0195950c = 0;
}
