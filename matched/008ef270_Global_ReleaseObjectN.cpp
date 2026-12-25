// STATUS: MATCH
// NAME: sr::MaterialDamage::UnregisterClass
// DOES: [Combat] Takes back the registration of the class sr::MaterialDamage: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008ef270
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a0f0;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a0f0 != 0) {
        g_obj_0195a0f0->Release(1);
    }
    g_obj_0195a0f0 = 0;
}
