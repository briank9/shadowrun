// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads from the registry how often the monitor gets performance numbers (milliseconds), and writes the present value there when it is missing.
// NAME: Wwise::Monitor_ReadInterval
// FUNCTION: 0x009a7170

extern "C" {
    __declspec(dllimport) long __stdcall RegCreateKeyExW(
        void* hKey, const char* lpSubKey, unsigned long Reserved, char* lpClass,
        unsigned long dwOptions, unsigned long samDesired, void* lpSecurityAttributes,
        void** phkResult, unsigned long* lpdwDisposition);
    __declspec(dllimport) long __stdcall RegQueryValueExW(
        void* hKey, const char* lpValueName, unsigned long* lpReserved, unsigned long* lpType,
        unsigned char* lpData, unsigned long* lpcbData);
    __declspec(dllimport) long __stdcall RegSetValueExW(
        void* hKey, const char* lpValueName, unsigned long Reserved, unsigned long dwType,
        const unsigned char* lpData, unsigned long cbData);
    __declspec(dllimport) long __stdcall RegCloseKey(void* hKey);
}

extern const char g_strSubKey[];
extern const char g_strValueName[];
extern unsigned long g_PerfRate;

void Registry_ReadPerfRate() {
    void* hKey = 0;
    unsigned long dwSize = 4;
    unsigned long dwDisposition = 0;
    if (RegCreateKeyExW((void*)0x80000002, g_strSubKey, 0, 0, 0, 0xf003f, 0, &hKey, &dwDisposition) == 0) {
        if (dwDisposition == 2) {
            if (RegQueryValueExW(hKey, g_strValueName, 0, 0, (unsigned char*)&g_PerfRate, &dwSize) != 0 || dwSize != 4) {
                return;
            }
            if (g_PerfRate == 0) {
                g_PerfRate = 200;
            }
        } else {
            RegSetValueExW(hKey, g_strValueName, 0, 4, (const unsigned char*)&g_PerfRate, 4);
        }
        RegCloseKey(hKey);
    }
}
