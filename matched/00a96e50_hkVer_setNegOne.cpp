// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkField {
    void* m_00;
    void* m_04;
    hkField(void* obj, const char* name);
    int* asInt(int idx);
};

// FUNCTION: 00a96e50
void hkVer_00a96e50(void* unused, void* obj) {
    (void)unused;
    hkField f1(obj, "collisionFilterInfoA");
    hkField f2(obj, "collisionFilterInfoB");
    *f1.asInt(0) = -1;
    *f2.asInt(0) = -1;
}
