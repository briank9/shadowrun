// STATUS: MATCH
// NAME: Elemental::Element::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Element: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00544040
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012799bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_012799bc != 0) {
        g_obj_012799bc->Release(1);
    }
    g_obj_012799bc = 0;
}
