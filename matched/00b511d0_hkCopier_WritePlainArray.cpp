// STATUS: MATCH - wrong parameter count (ret N of the original), file-static function (stream, data, type, size, count), falls through to the common write
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Writes an array of plain values by their type.
// NAME: hkObjectCopier_WritePlainArray
struct hkCopierErrStream {
    char pad[0xc];
    hkCopierErrStream(char* buf, int size); // 0xa4aa60
    ~hkCopierErrStream(); // 0xa4a860
    void operator<<(const char* msg); // 0xa4a3f0
};
struct hkCopierError {
    virtual void v0(); virtual void v1();
    virtual void message(int type, unsigned int id, const char* text, const char* file, int line); // 0x08
};
extern hkCopierError* g_hkError; // 0x195b8f4
struct hkCopierOStream { void writeSwapped(const void* data, int elemSize, int count); }; // 0xa50ad0
// FUNCTION: 00b511d0
static __declspec(noinline) void WritePlainArray(hkCopierOStream* os, const void* data, int type, int elemSize, int count) {
    switch (type) {
    case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        count *= (unsigned)elemSize >> 2; elemSize = 4;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
        os->writeSwapped(data, elemSize, count);
        return;
    case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 30: ; { default: { char buf[0x200]; hkCopierErrStream err(buf, 0x200); err << "Unknown class member found during write of plain data array."; g_hkError->message(3, 0x747e1e03, buf, ".\\copier\\hkObjectCopier.cpp", 0xfb); } }
    }
}
int NextMemberType(int* elemSize, int* count);
void WritePlainArrayUser(hkCopierOStream* os, const void* data) { int e, c; int t = NextMemberType(&e, &c); WritePlainArray(os, data, t, e, c); }
