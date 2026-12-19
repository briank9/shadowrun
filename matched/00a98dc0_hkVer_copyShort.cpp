// STATUS: 97.4% register/operand order on hkField copy
// FLAGS: /O2 /Gy

struct hkField {
    void* m_00;
    void* m_04;
    hkField(void* obj, const char* name);
    short* asShort(int idx);
};

// FUNCTION: 00a98dc0
void hkVer_00a98dc0(void* dst, void* src) {
    hkField f1(src, "type");
    hkField f2(dst, "type");
    short* ps = f1.asShort(0);
    *f2.asShort(0) = *ps;
}
