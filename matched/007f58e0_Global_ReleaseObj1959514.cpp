// STATUS: MATCH
// NAME: sr::srWorld::Model::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::srWorld::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f58e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959514;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959514 != 0) {
        g_obj_01959514->Release(1);
    }
    g_obj_01959514 = 0;
}
