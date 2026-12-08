// STATUS: 38.6% logic/calls/frame right; original hoists the loads of m[10]/m[11] into xmm1/xmm2 before the copy (scheduling), ours copies in order
struct __declspec(align(16)) Frame {
    float m[12];
    Frame(){}
    Frame(const Frame& o){ m[11]=o.m[11]; m[10]=o.m[10]; m[9]=o.m[9]; m[8]=o.m[8]; m[7]=o.m[7]; m[6]=o.m[6]; m[5]=o.m[5]; m[4]=o.m[4]; m[3]=o.m[3]; m[2]=o.m[2]; m[1]=o.m[1]; m[0]=o.m[0]; }
    void BuildOrthonormalFrame(const void* axis, int a, int b, int c);
};

struct Snapshot {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void SetFrame(const Frame* f);
    void BuildAndDispatch(const Frame* src, const void* axis);
};

// FUNCTION: 0052b4a0
void Snapshot::BuildAndDispatch(const Frame* src, const void* axis)
{
    Frame f(*src);
    f.BuildOrthonormalFrame(axis, 1, 2, 0);
    SetFrame(&f);
}
