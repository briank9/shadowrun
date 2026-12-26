// STATUS: pending
// DOES: [Files] Reads a whole Havok file with the usual list of classes to complete.
// NAME: hkPackfileReader_loadEntireFileDefault_00b49c80
// FUNCTION: 00b49c80
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void* v2();
};
extern Mgr* g_mgr;
struct hkPackfileReader {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int a, void* p);
    void vf04(int a);
};
void hkPackfileReader::vf04(int a) {
    v3(a, g_mgr->v2());
}
