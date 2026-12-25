// STATUS: MATCH
// NAME: sr::DebrisMesh::Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::DebrisMesh::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f4f50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959508;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959508 != 0) {
        g_obj_01959508->Release(1);
    }
    g_obj_01959508 = 0;
}
