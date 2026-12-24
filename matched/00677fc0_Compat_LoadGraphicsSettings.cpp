// STATUS: MATCH
// DOES: [Rendering] Picks graphics settings that suit the computer with the help of the library srcompat.dll.
// FILLER: no-code knob: J_() value joins (x ? x : x) steer the register choice.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" {
__declspec(dllimport) unsigned long __stdcall GetUserDefaultLCID();
__declspec(dllimport) long __stdcall PCC_SetVinceOptions(int, int, const wchar_t*);
__declspec(dllimport) long __stdcall PCC_Initialize(void*, const wchar_t*, const wchar_t*, int, unsigned long, int);
__declspec(dllimport) long __stdcall PCC_StartupCheckpoint();
__declspec(dllimport) long __stdcall PCC_Evaluate();
__declspec(dllimport) long __stdcall PCC_GetIntegerProperty(const wchar_t*, int*);
__declspec(dllimport) long __stdcall PCC_GetBooleanProperty(const wchar_t*, int*);
__declspec(dllimport) long __stdcall PCC_ShowMessages(int, int*);
__declspec(dllimport) long __stdcall PCC_Uninitialize();
}

struct RegKey {
    int d[7];
    RegKey(const char* path, unsigned hive, int create, int flags);   // 0x674140
    ~RegKey();                                                          // 0x674500
    int GetInt(const char* name, int def);                              // 0x674400
    void SetInt(const char* name, int v);                               // 0x674390
};

struct GfxSettings {
    int graphicsLevel;
    bool lowResolution;
    int hardwareThreads;
    float f0c;
    float f10;
    int textureSizeReduction;
    int geometryLOD;
    int shaderSpec;
    bool disableShadows;
    bool CheckDeviceReady();   // 0x576370
};

extern bool g_compatEnabled;     // 0x193de6c
extern bool g_compatShowFailed;  // 0x193de6d
extern void* g_hInstance;        // 0x1279744
extern bool g_useCompatSettings; // 0x10fd00c
extern GfxSettings g_gfx;        // 0x1279870
extern GfxSettings g_gfxDefault; // 0x127984c
extern int g_shadowBufferSize;   // 0x110127c
extern int g_1101278;
extern int g_shaderSpec;         // 0x110128c

// FUNCTION: 00677fc0
void Compat_LoadGraphicsSettings()
{
    if (!g_compatEnabled)
        return;
    g_compatShowFailed = false;
    RegKey key("Software\\Microsoft\\FASA\\Shadowrun", 0x80000001, 1, 0);
    if (key.GetInt("UploadHardwareConfig", 0) != 0) {
        PCC_SetVinceOptions(1, 0, L"Shadowrun");
        key.SetInt("UploadHardwareConfig", 0);
    }
    long hr = PCC_Initialize(g_hInstance, L"Shadowrun", L"srcompat.dll", 0, GetUserDefaultLCID(), 0);
    if (hr >= 0) {
        PCC_StartupCheckpoint();
        hr = PCC_Evaluate();
    }
    if (hr >= 0) {
    {
    if (g_useCompatSettings) {
        int b = 0;
        int v = 0;
        if (PCC_GetIntegerProperty(L"GraphicsLevel", &v) >= 0)
            g_gfx.graphicsLevel = v;
        if (PCC_GetBooleanProperty(L"LowResolution", &b) >= 0)
            g_gfx.lowResolution = b != 0;
        if (PCC_GetIntegerProperty(L"HardwareThreads", &v) >= 0)
            g_gfx.hardwareThreads = v;
        if (PCC_GetBooleanProperty(L"DisableShadows", &b) >= 0)
            g_gfx.disableShadows = b != 0;
        if (PCC_GetIntegerProperty(L"TextureSizeReduction", &v) >= 0)
            g_gfx.textureSizeReduction = v;
        if (PCC_GetIntegerProperty(L"ShaderSpec", &v) >= 0)
        {
            int s = v;
            if (s >= 2) s = 2;
            g_gfx.shaderSpec = s;
        }
        if (PCC_GetIntegerProperty(L"GeometryLODAdjustment", &v) >= 0)
            g_gfx.geometryLOD = v;
        if (PCC_GetIntegerProperty(L"ShadowBufferSize", &v) >= 0)
            g_shadowBufferSize = v;
        if (g_gfx.CheckDeviceReady())
            g_1101278 = 0;
        g_gfx.f0c = 1.0f;
        g_gfx.f10 = 1.0f;
        int t = g_gfx.textureSizeReduction; g_gfx.textureSizeReduction = J_(t >= 0 ? t : 0); // FILLER: see the header
        g_shaderSpec = g_gfx.shaderSpec;
        g_gfxDefault = g_gfx;
    }
    int r = 0;
    PCC_ShowMessages(0, &r);
    g_compatShowFailed = r == 0;
    PCC_Uninitialize();
    }
    }
}
