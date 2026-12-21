// STATUS: MATCH
// FUNCTION: 004a8d40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779ec;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779ec != 0) {
        g_obj_012779ec->Release(1);
    }
    g_obj_012779ec = 0;
}
