// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a49b0
// STATUS: 19.0%
struct Target {
    virtual void SetVal(unsigned int idx, float* val, unsigned int size);
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Reset();
    void Fallback();
};
struct Rec {
    Target* target;
    unsigned short idx;
    unsigned short pad6;
    int param;
    int mode;
    float Eval(int p, int neg1);
};
struct Obj {
    void Dispatch(Rec* r);
};
void Obj::Dispatch(Rec* r) {
    switch (r->mode) {
    case 0: {
        float v = r->Eval(r->param, -1);
        r->target->SetVal(r->idx, &v, 4);
        break;
    }
    case 1:
    case 2:
        r->target->Reset();
        break;
    default:
        r->target->Fallback();
        break;
    }
}
