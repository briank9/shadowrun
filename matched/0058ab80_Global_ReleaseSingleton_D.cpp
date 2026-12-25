// STATUS: MATCH
// NAME: gaia::gaiaMapProperties::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::gaiaMapProperties: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0058ab80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c2c != 0) {
        g_obj_01279c2c->Release(1);
    }
    g_obj_01279c2c = 0;
}
