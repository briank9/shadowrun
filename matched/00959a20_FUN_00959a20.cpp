// STATUS: MATCH (53/53 bytes, VS2005)
// FUNCTION: 0x00959a20
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Stores a point in the character and then calls the matching step for it.
// NAME: sr::Biped::SetPointAndNotify
struct Obj959a20 {
    virtual void d0();  virtual void d1();  virtual void d2();  virtual void d3();
    virtual void d4();  virtual void d5();  virtual void d6();  virtual void d7();
    virtual void d8();  virtual void d9();  virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47();
    virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51();
    virtual void d52(); virtual void d53(); virtual void d54();
    virtual void Slot55(int a1, int a3);
    char pad_4[0x36c];
    float f370;
    float f374;
    float f378;
    void Fn959a20(int a1, const float* p, int a3);
};
void Obj959a20::Fn959a20(int a1, const float* p, int a3) {
    f370 = p[0];
    f374 = p[1];
    f378 = p[2];
    Slot55(a1, a3);
}
