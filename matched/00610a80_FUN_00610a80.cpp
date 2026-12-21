// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 00610a80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279f44;

void FUN_00610a80(void)
{
    if (g_obj_01279f44 != 0) {
        g_obj_01279f44->Release(1);
    }
    g_obj_01279f44 = 0;
}
