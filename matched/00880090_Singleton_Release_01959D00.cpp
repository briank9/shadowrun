// STATUS: MATCH
// FUNCTION: 00880090
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d00;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d00 != 0) {
        g_obj_01959d00->Release(1);
    }
    g_obj_01959d00 = 0;
}
