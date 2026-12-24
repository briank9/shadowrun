// STATUS: MATCH
// DOES: [AI] Saves the 14 numbers of a set of shooting settings.
// NAME: sr::State_Fire::Settings::Save
struct Archive {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Xfer(void* p, int n);     // slot 7 (+0x1c)
};
struct Obj {
    int f[14];
    void SerializeFields(Archive* ar);
};
// FUNCTION: 0081e360
void Obj::SerializeFields(Archive* ar) {
    ar->Xfer(&f[0], 4);
    ar->Xfer(&f[1], 4);
    ar->Xfer(&f[2], 4);
    ar->Xfer(&f[3], 4);
    ar->Xfer(&f[4], 4);
    ar->Xfer(&f[5], 4);
    ar->Xfer(&f[6], 4);
    ar->Xfer(&f[7], 4);
    ar->Xfer(&f[8], 4);
    ar->Xfer(&f[9], 4);
    ar->Xfer(&f[10], 4);
    ar->Xfer(&f[11], 4);
    ar->Xfer(&f[12], 4);
    ar->Xfer(&f[13], 4);
}
