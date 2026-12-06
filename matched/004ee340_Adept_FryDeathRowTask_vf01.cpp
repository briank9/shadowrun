// STATUS: MATCH
struct FryDeathRowTaskBase {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
};

extern FryDeathRowTaskBase* g_fryDeathRowTask;

// FUNCTION: 004ee340
void Adept_FryDeathRowTask_vf01()
{
    g_fryDeathRowTask->vf05();
}
