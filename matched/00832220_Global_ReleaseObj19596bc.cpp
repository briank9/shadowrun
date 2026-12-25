// STATUS: MATCH
// NAME: sr::ObeyCommandList::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::ObeyCommandList: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00832220
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596bc != 0) {
        g_obj_019596bc->Release(1);
    }
    g_obj_019596bc = 0;
}
