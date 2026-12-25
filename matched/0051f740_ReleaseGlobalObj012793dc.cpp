// STATUS: MATCH
// NAME: Adept::DropZone::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::DropZone: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0051f740
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793dc;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793dc != 0) {
        g_obj_012793dc->Release(1);
    }
    g_obj_012793dc = 0;
}
