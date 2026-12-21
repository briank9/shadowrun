// STATUS: MATCH
// FUNCTION: 004f1090
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012790c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_012790c0 != 0) {
        g_obj_012790c0->Release(1);
    }
    g_obj_012790c0 = 0;
}
