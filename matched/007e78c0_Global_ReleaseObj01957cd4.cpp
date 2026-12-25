// STATUS: MATCH
// NAME: sr::Weapon::Model::UnregisterClass
// DOES: [Weapons] Takes back the registration of the class sr::Weapon::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e78c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cd4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cd4 != 0) {
        g_obj_01957cd4->Release(1);
    }
    g_obj_01957cd4 = 0;
}
