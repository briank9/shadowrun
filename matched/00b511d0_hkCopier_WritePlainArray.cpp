// FUNCTION: 0x00b511d0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkErrStream {
    char pad[0x10];
    hkErrStream(char* buf, int size); // 0xa4aa60
    ~hkErrStream(); // 0xa4a860
    void operator<<(const char* msg); // 0xa4a3f0
};

struct hkError {
    virtual void v0(); virtual void v1();
    virtual void message(int type, unsigned int id, const hkErrStream& s, const char* file, int line); // 0x08
};
extern hkError* g_hkError; // 0x195b8f4
extern void __cdecl Mem_CopyEndianSwapped(void* dst, unsigned int elemSize, int count); // 0xa50ad0

void __fastcall hkCopier_WritePlainArray(int type, unsigned int elemSize, int count, void* dst) {
    switch (type) {
    case 1: case 2: case 3: case 4: case 5: case 6:
    case 7: case 8: case 9: case 10: case 11:
        break;
    case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        count = count * (int)(elemSize >> 2);
        elemSize = 4;
        break;
    default: {
        char buf[0x200];
        hkErrStream err(buf, 0x200);
        err << "Unknown class member found during write of plain data array.";
        g_hkError->message(3, 0x747e1e03u, err, ".\copier\hkObjectCopier.cpp", 0xfb);
        return;
    }
    }
    Mem_CopyEndianSwapped(dst, elemSize, count);
}
