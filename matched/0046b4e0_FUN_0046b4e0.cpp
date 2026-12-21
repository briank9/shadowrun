// STATUS: MATCH (automatch: twin of 00488c70)
// FUNCTION: 0046b4e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_011e8cec;

void FUN_0046b4e0(void)
{
    if (g_obj_011e8cec != 0) {
        g_obj_011e8cec->Release(1);
    }
    g_obj_011e8cec = 0;
}
