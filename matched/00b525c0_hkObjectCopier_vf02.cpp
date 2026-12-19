// STATUS: 16.0% partial
// FLAGS: /O2 /Gy
struct hkOArchive {
    char pad[16];
    hkOArchive(void* stream, bool flag);
    ~hkOArchive();
    char* isOk(char* out);
};

extern "C" void __cdecl hk_00b513a0(void* stream);

struct hkObjectCopier {
    char pad00[0x14];
    bool m_flag;
    int fn17a0(void* a, void* b, hkOArchive* ar, void* d);
    void fn1c90(int r, void* b, hkOArchive* ar, void* d, void* c, void* e, int z);
    bool vf02(void* a, void* b, void* stream, void* d, void* e);
};

// FUNCTION: 00b525c0
bool hkObjectCopier::vf02(void* a, void* b, void* stream, void* d, void* e) {
    hkOArchive ar(stream, m_flag);
    int r = fn17a0(a, b, &ar, d);
    hk_00b513a0(stream);
    fn1c90(r, b, &ar, d, a, e, 0);
    hk_00b513a0(stream);
    char ok;
    return *ar.isOk(&ok) == 0;
}
