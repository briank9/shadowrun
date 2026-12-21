// STATUS: MATCH
// FUNCTION: 004a1230
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779b8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779b8 != 0) {
        g_obj_012779b8->Release(1);
    }
    g_obj_012779b8 = 0;
}
