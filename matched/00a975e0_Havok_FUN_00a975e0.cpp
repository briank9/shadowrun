// STATUS: 26.4% twin of 00a97660 hkVariant replace
// FLAGS: /O2 /Gy /EHsc
struct hkVariant {
    void* m_object;
    void* m_class;
    hkVariant(void* obj, void* cls);
    char* isValid(char* out);
    void** getObjectPtr(int idx);
};

extern char g_clsA_00a975e0;
extern char g_clsB_00a975e0;

// FUNCTION: 00a975e0
void hkReplace_00a975e0(void* unused, void* obj) {
    hkVariant v1(obj, &g_clsA_00a975e0);
    hkVariant v2(obj, &g_clsB_00a975e0);
    char ok1 = 0;
    if (*v1.isValid(&ok1)) {
        char ok2 = 0;
        if (*v2.isValid(&ok2)) {
            *v2.getObjectPtr(0) = 0;
            *v1.getObjectPtr(0) = 0;
        }
    }
}
