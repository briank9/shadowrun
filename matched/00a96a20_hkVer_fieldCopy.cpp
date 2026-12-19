// STATUS: 94.8% stack/reg tweak on hkField helper
// FLAGS: /O2 /Gy

struct hkField {
    void* m_00;
    void* m_04;
    hkField(void* obj, const char* name);
    int* asInt(int idx);
    int* asIntArr(int idx);
};

// FUNCTION: 00a96a20
void hkVer_00a96a20(void* a, void* b) {
    hkField f1(a, "numShapeKeyBits");
    hkField f2(b, "packedShapeKey");
    int v = f1.asIntArr(0)[1];
    *f2.asInt(0) = v << 5;
}
