// STATUS: MATCH
// FUNCTION: 004a2070
struct AimItem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(int a, int b, int c);
};

struct AnimAimPoseHolder {
    char pad_0[8];
    AimItem** items_08;
    int count_0c;
    void vf0C(int a, int b, int c);
};

void AnimAimPoseHolder::vf0C(int a, int b, int c)
{
    for (int i = 0; i < count_0c; ++i) {
        items_08[i]->v12(a, b, c);
    }
}
