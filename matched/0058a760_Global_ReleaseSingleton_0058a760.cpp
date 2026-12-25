// STATUS: MATCH
// NAME: gaia::gaiaWorld::Model::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::gaiaWorld::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0058a760
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c28;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c28 != 0) {
        g_obj_01279c28->Release(1);
    }
    g_obj_01279c28 = 0;
}
