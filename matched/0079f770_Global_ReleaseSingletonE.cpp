// STATUS: MATCH
// NAME: sr::srSector::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::srSector: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0079f770
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957964;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957964 != 0) {
        g_obj_01957964->Release(1);
    }
    g_obj_01957964 = 0;
}
