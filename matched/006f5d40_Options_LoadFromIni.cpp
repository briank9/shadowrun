// STATUS: MATCH
// DOES: [Rendering] Reads the video settings from the Windows registry; picks fitting ones when there are none.
// NAME: VideoSettings::LoadFromRegistry
struct RegKey {
    void* handle;
    int error;
    int pad8[5];
    RegKey(const char* path, unsigned hive, int create, int flags);
    ~RegKey();
    float ReadFloat(const char* name, float fallback);
    int ReadInt(const char* name, int fallback);
};

extern const char* g_regPath;
extern bool g_useSafeResolution;
void Compat_LoadGraphicsSettings(int mode);

struct Settings {
    char pad[0x24];
    float gamma;
    int mode;
    int resX, resY;
    bool fullScreen, wide;
    bool models, textures, shader, shadows, vsync;
    int antialiasing;
    bool modelsMissing, texturesMissing, shaderMissing, shadowsMissing;
    bool mouseKeyboardDefault, invertDefault;
    void Apply(int v);
    void Options_LoadFromIni();
};

// FUNCTION: 006f5d40
void Settings::Options_LoadFromIni()
{
    RegKey key(g_regPath, 0x80000001, 1, 0);
    gamma = key.ReadFloat("Gamma", gamma);
    fullScreen = key.ReadInt("FullScreen", fullScreen ? 1 : 0) == 1;
    bool haveResolution = true;
    resX = key.ReadInt("ResolutionX", resX);
    if (key.error)
        haveResolution = false;
    resY = key.ReadInt("ResolutionY", resY);
    if (key.error)
        haveResolution = false;
    if (!haveResolution) {
        Compat_LoadGraphicsSettings(0);
        if (g_useSafeResolution) {
            resX = 800;
            resY = 600;
        }
    }
    models = key.ReadInt("models", models ? 1 : 0) == 1;
    modelsMissing = key.error != 0;
    textures = key.ReadInt("textures", textures ? 1 : 0) == 1;
    texturesMissing = key.error != 0;
    shader = key.ReadInt("shader", shader ? 1 : 0) == 1;
    shaderMissing = key.error != 0;
    shadows = key.ReadInt("shadows", shadows ? 1 : 0) == 1;
    shadowsMissing = key.error != 0;
    vsync = key.ReadInt("vsync", vsync ? 1 : 0) == 1;
    antialiasing = key.ReadInt("antialiasing", antialiasing);
    mouseKeyboardDefault = key.ReadInt("MouseKeyboardDefault", 0) == 1;
    invertDefault = key.ReadInt("InvertDefault", 0) == 1;
    Apply(1);
}
