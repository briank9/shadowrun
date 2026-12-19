// STATUS: PARTIAL (62.8%)
// FLAGS: /O2 /Oy /Gy /GS-
struct hkField {
    char pad[8];
    hkField(void* obj, const char* name);
    int* getPtr(int idx);
};

static inline void helper_a98ca0(hkField* a, hkField* b);
extern "C" void __cdecl helper_ext(hkField* a, hkField* b);

// FUNCTION: 00a98d40
void __cdecl fixup_00a98d40(void* a, void* b)
{
    hkField f1(a, "name1");
    hkField f2(b, "name1");
    helper_ext(&f2, &f1);
    hkField f3(b, "name2");
    hkField f4(b, "name3");
    *f3.getPtr(0) = -1;
    *f4.getPtr(0) = -1;
}
