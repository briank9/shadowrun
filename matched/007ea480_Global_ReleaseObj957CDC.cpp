// STATUS: MATCH
// FUNCTION: 007ea480
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cdc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cdc != 0) {
        g_obj_01957cdc->Release(1);
    }
    g_obj_01957cdc = 0;
}
