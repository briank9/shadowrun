// STATUS: MATCH
// DOES: [Physics] Calls virtual function 01 of the fourth argument with the first argument and the second argument; virtual function 02 of hkPhantomAgent.
// NAME: hkPhantomAgent_CallVirtual_01
struct Target_00a87fb0 {
    virtual void pad0();
    virtual void vf01(int a, int b);
};
struct hkPhantomAgent {
    void vf02(int a, int b, int c, Target_00a87fb0* d);
};

// FUNCTION: 00a87fb0
void hkPhantomAgent::vf02(int a, int b, int, Target_00a87fb0* d)
{
    d->vf01(a, b);
}
