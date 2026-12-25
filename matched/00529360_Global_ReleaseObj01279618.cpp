// STATUS: MATCH
// NAME: Adept::Entity::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Entity: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00529360
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279618;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279618 != 0) {
        g_obj_01279618->Release(1);
    }
    g_obj_01279618 = 0;
}
