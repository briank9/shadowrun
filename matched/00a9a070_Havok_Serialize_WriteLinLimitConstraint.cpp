// STATUS: 25.4%
// FLAGS: /O2 /Gy
struct hkClassEnum {
    void GetValueOfName(const char* name, short* out);
};
struct hkClassMember {
    hkClassEnum* GetEnumClass();
};
struct hkSerField {
    hkSerField(void* a, void* b, const char* name);
    hkClassMember* GetMember();
    short* AsShort(int idx);
    unsigned char* AsByte(int idx);
    float* AsFloat(int idx);
};
struct hkSerCtx {
    void* a;
    void* b;
    void WriteLinLimit(unsigned char axis, float minV, float maxV);
};
extern short g_linLimitType_1161adc;
// FUNCTION: 00a9a070
void hkSerCtx::WriteLinLimit(unsigned char axis, float minV, float maxV) {
    if (g_linLimitType_1161adc == -1) {
        hkSerField f(a, b, "type");
        short val;
        f.GetMember()->GetEnumClass()->GetValueOfName("TYPE_LIN_LIMIT", &val);
        g_linLimitType_1161adc = val;
    }
    {
        hkSerField f(a, b, "type");
        *f.AsShort(0) = g_linLimitType_1161adc;
    }
    {
        hkSerField f(a, b, "axisIndex");
        *f.AsByte(0) = axis;
    }
    {
        hkSerField f(a, b, "min");
        *f.AsFloat(0) = minV;
    }
    {
        hkSerField f(a, b, "max");
        *f.AsFloat(0) = maxV;
    }
}
