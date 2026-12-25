// STATUS: MATCH
// NAME: sr::VocalizationTable::UnregisterClass
// DOES: [Audio] Takes back the registration of the class sr::VocalizationTable: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008ae4e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e00;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e00 != 0) {
        g_obj_01959e00->Release(1);
    }
    g_obj_01959e00 = 0;
}
