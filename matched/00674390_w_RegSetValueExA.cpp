// STATUS: MATCH
// DOES: [Data] Writes a number into the Windows registry.
// NAME: RegistryKey::WriteDword
extern "C" __declspec(dllimport) long __stdcall RegSetValueExA(void* hkey, const char* name, unsigned reserved,
                                                             unsigned type, const unsigned char* data, unsigned cb);

struct RegW {
    void* hkey;
    long status;
    int valid;
    int pad_c;
    int pad_10;
    int flag;
    long SetValue(const char* name, unsigned char b);
};

// FUNCTION: 00674390
long RegW::SetValue(const char* name, unsigned char b) {
    if (valid != 0) {
        long r = RegSetValueExA(hkey, name, 0, 4, &b, 4);
        status = r;
        if (r == 0) {
            flag = 1;
        }
        return r;
    }
    return status;
}
