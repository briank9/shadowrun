// STATUS: MATCH
// FUNCTION: 006eb5f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942bcc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942bcc != 0) {
        g_obj_01942bcc->Release(1);
    }
    g_obj_01942bcc = 0;
}
