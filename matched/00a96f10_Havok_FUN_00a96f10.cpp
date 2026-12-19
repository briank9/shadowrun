// FUNCTION: 0x00a96f10
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkProp {
    char m_pad[8];
    hkProp(void* obj, const char* name);
    bool* hasProp(bool* out);
    float* getFloat(int idx);
};

void Havok_FUN_00a96f10(int unused, void* obj) {
    (void)unused;
    hkProp p1(obj, "angularDamping");
    hkProp p2(obj, "linearDamping");
    bool ok;
    if (*p2.hasProp(&ok) && *p1.hasProp(&ok)) {
        float* src = p1.getFloat(0);
        float* dst = p2.getFloat(0);
        *dst = *src;
    }
}
