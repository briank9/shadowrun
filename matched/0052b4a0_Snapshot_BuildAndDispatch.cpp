// STATUS: MATCH
// DOES: [Animation] Places a joint: takes over a matrix, turns it so that one axis points along the given direction, and hands it to the joint.
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct __declspec(align(16)) Frame { float m[12]; Frame() {} V3 GetPos() const { return V3(m[9], m[10], m[11]); } void SetPos(const V3& p) { m[9]=p.x; m[10]=p.y; m[11]=p.z; } Frame(const Frame& o) { m[0]=o.m[0]; m[1]=o.m[1]; m[2]=o.m[2]; m[3]=o.m[3]; m[4]=o.m[4]; m[5]=o.m[5]; m[6]=o.m[6]; m[7]=o.m[7]; m[8]=o.m[8]; SetPos(o.GetPos()); } void BuildOrthonormalFrame(const void* axis, int a, int b, int c); };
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
