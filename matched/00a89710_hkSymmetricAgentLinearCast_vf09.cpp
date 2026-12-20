// STATUS: 30.2% (from twin 004a2070)
// FUNCTION: 00a89710
struct Elem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vf0C(int a, int b, int c);
};
struct AnimAimPoseHolder {
    char npad0[4]; int f0, f4;
    Elem** arr;
    int count;
    void vf0C(int a, int b, int c);
};
void AnimAimPoseHolder::vf0C(int a, int b, int c) {
    for (int i = 0; i < count; ++i) {
        arr[i]->vf0C(a, b, c);
    }
}
