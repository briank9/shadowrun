// STATUS: MATCH
// FUNCTION: 00872720
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cdc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cdc != 0) {
        g_obj_01959cdc->Release(1);
    }
    g_obj_01959cdc = 0;
}
