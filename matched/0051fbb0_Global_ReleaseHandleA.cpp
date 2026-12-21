// STATUS: MATCH
// FUNCTION: 0051fbb0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793e0;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793e0 != 0) {
        g_obj_012793e0->Release(1);
    }
    g_obj_012793e0 = 0;
}
