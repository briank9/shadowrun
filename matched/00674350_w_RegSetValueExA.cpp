// STATUS: MATCH
// DOES: [Data] Writes a block of raw data into the Windows registry.
// NAME: RegistryKey::WriteBinary
extern "C" __declspec(dllimport) long __stdcall RegSetValueExA(void* hKey, const char* name, unsigned reserved, unsigned type, const unsigned char* data, unsigned cb);

struct RegWriter {
    void* hKey;
    long result;
    int enabled;
    char pad_0[0x14 - 0xc];
    int failed;

    long SetValueA(const char* name, const unsigned char* data, unsigned cb);
};

// FUNCTION: 00674350
long RegWriter::SetValueA(const char* name, const unsigned char* data, unsigned cb) {
    long r;
    if (enabled != 0) {
        r = RegSetValueExA(hKey, name, 0, 3, data, cb);
        result = r;
        if (r == 0) {
            failed = 1;
            return 0;
        }
        return r;
    }
    return result;
}
