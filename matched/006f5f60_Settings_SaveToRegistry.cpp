// STATUS: MATCH
// DOES: [Rendering] Saves the video settings in the Windows registry.
// NAME: VideoSettings::SaveToRegistry
struct RegKey {
    int d[7];
    RegKey(const char* path, unsigned hive, int create, int flags);   // 0x674140
    ~RegKey();                                                          // 0x674500
    void SetFloat(const char* name, float v);                           // 0x6742c0
    void SetInt(const char* name, int v);                               // 0x674390
};

extern const char* g_regPath;   // 0x1101068

struct Settings {
    char pad_0[0x24];
    float gamma;
    char pad_28[4];
    int resX;
    int resY;
    bool fullScreen;
    char pad_35;
    unsigned char models;
    unsigned char textures;
    unsigned char shader;
    unsigned char shadows;
    bool vsync;
    char pad_3b;
    int antialiasing;
    char pad_40[4];
    bool mouseKeyboardDefault;
    bool invertDefault;
    void Apply(int v);   // 0x6f5970
    void SaveToRegistry();
};

// FUNCTION: 006f5f60
void Settings::SaveToRegistry()
{
    Apply(1);
    RegKey key(g_regPath, 0x80000001, 1, 0);
    key.SetFloat("Gamma", gamma);
    key.SetInt("ResolutionX", resX);
    key.SetInt("ResolutionY", resY);
    key.SetInt("FullScreen", fullScreen);
    key.SetInt("models", models);
    key.SetInt("textures", textures);
    key.SetInt("shader", shader);
    key.SetInt("shadows", shadows);
    key.SetInt("vsync", vsync);
    key.SetInt("antialiasing", antialiasing);
    key.SetInt("MouseKeyboardDefault", mouseKeyboardDefault);
    key.SetInt("InvertDefault", invertDefault);
}
