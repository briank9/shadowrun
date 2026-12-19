// STATUS: 19.5% reflection copyProp diff (twin of 00a99930)
// FLAGS: /O2 /Gy

struct hkVariant;
struct hkReflection {
    char m_pad00[0x14];
    hkReflection(void* obj, const char* name);
    bool isValid(bool* out);
    float* getFloat(int idx);
};

extern const char g_srcName[];
extern const char g_dstName[];

// FUNCTION: 00aa0ad0
void __cdecl copyProp_00aa0ad0(void* srcObj, void* dstObj) {
    hkReflection dst(dstObj, g_dstName);
    hkReflection src(srcObj, g_srcName);
    bool valid;
    if (dst.isValid(&valid) && src.isValid(&valid)) {
        float* s = src.getFloat(0);
        float* d = dst.getFloat(0);
        *d = *s;
    }
}
