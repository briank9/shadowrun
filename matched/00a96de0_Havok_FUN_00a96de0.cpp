// STATUS: MATCH
// FUNCTION: 00a96de0
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkbReachModifier: copies one value to both entries of a pair and switches both on (Probably: for the two hands).
// NAME: hkVersion_ReachModifier_Hands

struct hkVariantRef {
    int a;
    int b;
    hkVariantRef(void* obj, const char* name);
    void* get();
    void* getAt(int idx);
};

void ConvertShape(void* src, void* dst) {
    {
        hkVariantRef r1(src, "fieldA");
        hkVariantRef r2(dst, "fieldA");
        unsigned short* pDst = (unsigned short*)r2.get();
        unsigned short v = *(unsigned short*)r1.getAt(0);
        pDst[1] = v;
        pDst[0] = v;
    }
    {
        hkVariantRef r3(dst, "fieldB");
        unsigned char* pFlags = (unsigned char*)r3.get();
        pFlags[1] = 1;
        pFlags[0] = 1;
    }
}
