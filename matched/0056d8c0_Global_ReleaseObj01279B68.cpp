// STATUS: MATCH
// NAME: Elemental::SectorMarkerLight::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::SectorMarkerLight: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0056d8c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b68;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b68 != 0) {
        g_obj_01279b68->Release(1);
    }
    g_obj_01279b68 = 0;
}
