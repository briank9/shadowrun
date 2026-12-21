// STATUS: MATCH
// FUNCTION: 00812b50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595bc != 0) {
        g_obj_019595bc->Release(1);
    }
    g_obj_019595bc = 0;
}
