// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out the box around the phantom, with half of the tolerance of the world.
// NAME: hkShapePhantom_calcAabb
struct IObj {
    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void v3(void);
    virtual void v4(void);
    virtual void v5(void);
    virtual void v6(void* p, float f, int n);
};
struct Y { char pad[4]; float f4; };
struct X { char pad[0x68]; Y* y68; };

struct CustomCachingShapePhantom {
    char pad0[8];
    X* x8;
    char pad8[4];
    IObj* obj10;
    void vf05(int param_2);
};

// FUNCTION: 00aaebd0
void CustomCachingShapePhantom::vf05(int param_2)
{
    obj10->v6((char*)this + 0x70, (float)(x8->y68->f4 * 0.5), param_2);
}
