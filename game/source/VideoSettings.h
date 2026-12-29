// The settings for the picture that the player chooses: size, brightness and quality. They are kept in the registry of Windows. The exe
// has no name for the class, all names are ours; those of the quality settings come from the names in the registry.
#pragma once

#include "GraphicsSettings.h"
#include "GameMemory.h"
#include <vector>

namespace sr
{
// A size of the picture.
struct Resolution
{
    Resolution() {}
    // INLINE: 006f4da0 ??0Resolution@sr@@QAE@II@Z
    Resolution(unsigned width, unsigned height) : m_width(width), m_height(height) {}

    unsigned m_width;                                                  // +0x00
    unsigned m_height;                                                 // +0x04
};
typedef std::vector<Resolution> Resolutions;

class VideoSettings
{
public:
    enum { kSmallWidth = 800, kSmallHeight = 600, kLargeWidth = 1280, kLargeHeight = 960, kLargeWideHeight = 720 };

    static void Create();
    // Saves them first.
    static void Destroy();
    static VideoSettings* s_instance;                                  // 0x01942c14

    VideoSettings();
    ~VideoSettings();

    // What fits the monitor of the computer.
    // INLINE: 006f4dc0 ?GetDefault44@VideoSettings@sr@@QBE_NXZ
    bool GetDefault44() const { return false; }
    // INLINE: 006f4dd0 ?GetDefault45@VideoSettings@sr@@QBE_NXZ
    bool GetDefault45() const { return false; }
    // INLINE: 006f4de0 ?GetNumSamples@VideoSettings@sr@@QBEHXZ
    int GetNumSamples() const { return m_numSamples; }
    // The sizes for the whole screen or for a window.
    // INLINE: 006f4df0 ?GetResolutions@VideoSettings@sr@@QAEAAV?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@_N@Z
    Resolutions& GetResolutions(bool isFullScreen) { return isFullScreen ? m_screenSizes : m_windowSizes; }
    float GetScreenRatio() const;                                     // 0x006f4e00  width by height
    // INLINE: 006f4e40 ?GetDefaultGamma@VideoSettings@sr@@QBEMXZ
    float GetDefaultGamma() const { return 1.0f; }
    // INLINE: 006f4e50 ?GetDefault28@VideoSettings@sr@@QBEHXZ
    int GetDefault28() const { return 2; }
    unsigned GetDefaultWidth() const;                               // 0x006f4e60
    // INLINE: 006f4e90 ?GetDefaultIsFullScreen@VideoSettings@sr@@QBE_NXZ
    bool GetDefaultIsFullScreen() const { return true; }
    bool IsScreenWide() const;                                        // 0x006f4ea0
    // INLINE: 006f4ef0 ?GetDefaultHasDetailedModels@VideoSettings@sr@@QBE_NXZ
    bool GetDefaultHasDetailedModels() const { return true; }
    // INLINE: 006f4f00 ?GetDefaultHasLargeTextures@VideoSettings@sr@@QBE_NXZ
    bool GetDefaultHasLargeTextures() const { return true; }
    bool GetDefaultHasGoodShaders() const;                            // 0x006f4f10
    bool GetDefaultHasShadows() const;                                // 0x006f4f20
    // INLINE: 006f4f30 ?GetDefaultWaitsForScreen@VideoSettings@sr@@QBE_NXZ
    bool GetDefaultWaitsForScreen() const { return true; }
    // INLINE: 006f4f40 ?GetDefaultNumSamples@VideoSettings@sr@@QBEHXZ
    int GetDefaultNumSamples() const { return 0; }
    // INLINE: 0074a170 ?HasDetailedModels@VideoSettings@sr@@QBE_NXZ
    bool HasDetailedModels() const { return m_hasDetailedModels; }
    // INLINE: 0074a180 ?HasLargeTextures@VideoSettings@sr@@QBE_NXZ
    bool HasLargeTextures() const { return m_hasLargeTextures; }
    // INLINE: 0074a190 ?HasGoodShaders@VideoSettings@sr@@QBE_NXZ
    bool HasGoodShaders() const { return m_hasGoodShaders; }
    // INLINE: 0074a1a0 ?HasShadows@VideoSettings@sr@@QBE_NXZ
    bool HasShadows() const { return m_hasShadows; }
    // INLINE: 0073b5b0 ?SetIsFullScreen@VideoSettings@sr@@QAEX_N@Z
    void SetIsFullScreen(bool value) { m_isFullScreen = value; }
    // INLINE: 0073b5c0 ?SetHasDetailedModels@VideoSettings@sr@@QAEX_N@Z
    void SetHasDetailedModels(bool value) { m_hasDetailedModels = value; }
    // INLINE: 0073b5d0 ?SetHasLargeTextures@VideoSettings@sr@@QAEX_N@Z
    void SetHasLargeTextures(bool value) { m_hasLargeTextures = value; }
    // INLINE: 0073b5e0 ?SetHasGoodShaders@VideoSettings@sr@@QAEX_N@Z
    void SetHasGoodShaders(bool value) { m_hasGoodShaders = value; }
    // INLINE: 0073b5f0 ?SetHasShadows@VideoSettings@sr@@QAEX_N@Z
    void SetHasShadows(bool value) { m_hasShadows = value; }
    // INLINE: 0073b600 ?SetWaitsForScreen@VideoSettings@sr@@QAEX_N@Z
    void SetWaitsForScreen(bool value) { m_waitsForScreen = value; }
    // INLINE: 0073b610 ?SetNumSamples@VideoSettings@sr@@QAEXH@Z
    void SetNumSamples(int value) { m_numSamples = value; }
    void SetGamma(float gamma);
    float GetGamma() const;
    void SetUnknown28(int value);
    int GetUnknown28() const;
    unsigned GetDefaultHeight() const;
    bool IsScreenSixteenToTen() const;                                // 0x006f5300

    void SetDefaults();
    // onlyQuality: leaves brightness and size as they are.
    void Reset(bool onlyQuality);
    // The one with about as many points. 0: there are none.
    const Resolution* FindNearestResolution(int width, int height, bool isFullScreen);   // 0x006f5550
    // Corrects what is not allowed. Nobody uses the argument.
    void Validate(bool unknown);
    void Load();
    void Save();
    // Saves the settings, hands them on to the drawing and has the window changed when that is needed.
    void SaveAndApply();
    // Hands the quality on to the drawing.
    __forceinline void UseQuality() const
    {
        g_usedGraphicsSettings.m_geometryDetailChange = !m_hasDetailedModels;
        g_usedGraphicsSettings.m_textureSizeReduction = !m_hasLargeTextures;
        g_usedGraphicsSettings.m_shaderDetail = !m_hasGoodShaders;
        bool hasNoShadows;
        if (m_hasShadows && m_hasGoodShaders)
            hasNoShadows = false;
        else
            hasNoShadows = true;
        g_usedGraphicsSettings.m_hasNoShadows = hasNoShadows;
        g_shaderDetail = g_usedGraphicsSettings.m_shaderDetail;
        g_numShadowPictures = hasNoShadows ? 0 : 8;
    }
    // Lists the sizes that graphics card and monitor can show, and those for a window.
    void ListResolutions();
    // The picture has another size now.
    void OnSizeChanged(unsigned width, unsigned height, bool isFullScreen); // 0x006f7490

    bool        m_hasResolutions;                                      // +0x00
    Resolutions m_screenSizes;                                         // +0x04
    Resolutions m_windowSizes;                                         // +0x14
    float       m_gamma;                                               // +0x24
    int         m_unknown28;                                           // +0x28
    unsigned    m_width;                                               // +0x2c
    unsigned    m_height;                                              // +0x30
    bool        m_isFullScreen;                                        // +0x34
    bool        m_isSixteenToTen;                                      // +0x35  the monitor
    bool        m_hasDetailedModels;                                   // +0x36
    bool        m_hasLargeTextures;                                    // +0x37
    bool        m_hasGoodShaders;                                      // +0x38
    bool        m_hasShadows;                                          // +0x39
    bool        m_waitsForScreen;                                      // +0x3a
    int         m_numSamples;                                          // +0x3c  for smooth edges
    // The registry does not have the setting, so the computer decides.
    bool        m_isModelsUnset;                                       // +0x40
    bool        m_isTexturesUnset;                                     // +0x41
    bool        m_isShadersUnset;                                      // +0x42
    bool        m_isShadowsUnset;                                      // +0x43
    bool        m_usesMouseByDefault;                                  // +0x44  for a new player
    bool        m_invertsByDefault;                                    // +0x45  looks up when the stick goes down
};
}
