// STATUS: MATCH
// FUNCTION: 004a17b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779bc != 0) {
        g_obj_012779bc->Release(1);
    }
    g_obj_012779bc = 0;
}
