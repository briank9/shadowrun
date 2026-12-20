// STATUS: 28.6% Havok reflection/array copy; register allocation differs
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};

void __cdecl hkArrayUtil__reserve(hkArrayBase* a, int numElem, int elemSize);

struct hkField {
    hkField(void* obj, const char* name);
    hkField(void* obj, const char* name, int x);
    bool isValid(char* out);
    hkArrayBase* getArray();
    float* getFloat(int idx);
};

extern int g_hkConstant_1967650;

// FUNCTION: 00a98590
void Havok_FUN_00a98590(void* dst, void* src) {
    hkField fSrc(src, "src");
    hkField fDst(dst, "dst");
    char ok = 0;
    if (fDst.isValid(&ok) && fSrc.isValid(&ok)) {
        hkArrayBase* aDst = fDst.getArray();
        hkArrayBase* aSrc = fSrc.getArray();
        if (aSrc) {
            aSrc->m_data = 0;
            aSrc->m_size = 0;
            aSrc->m_capacityAndFlags = 0x80000000;
        }
        int n = aDst->m_size;
        int cap = aSrc->m_capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            int newCap = cap * 2;
            if (newCap < n) newCap = n;
            hkArrayUtil__reserve(aSrc, newCap, 4);
        }
        aSrc->m_size = n;
        for (int i = 0; i < aDst->m_size; ++i) {
            int* sp = (int*)aDst->m_data;
            int* dp = (int*)aSrc->m_data;
            dp[i] = sp[i * 2];
        }
        int v0 = *(int*)aDst->m_data;
        hkField fDst2(src, "val");
        hkField fSrc2(&v0, "val");
        *fSrc2.getFloat(0) = *fDst2.getFloat(0);
    }
}
