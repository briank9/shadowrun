// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The settings for the picture that the player chooses.

#include "VideoSettings.h"

#include "Direct3D.h"
#include "PCWindow.h"
#include "RegistryKey.h"
#include "SharedString.h"
#include <algorithm>
#include <math.h>

extern bool g_isWideScreen;                                            // 0x010fcebf
extern bool g_unknown10FCEBE;                                          // 0x010fcebe  the same, for the next change of the window
extern bool g_unknown10FCEBC;                                          // 0x010fcebc
extern bool g_isSqueezed;                                              // 0x0193da71  a guess: a wide picture on a monitor that is less wide
extern bool g_isFullScreen;                                            // 0x0193da70
extern bool g_waitsForScreen;                                          // 0x010fcec0
extern int  g_numSamples;                                              // 0x0193da74
extern const char* g_videoSettingsKey;                                 // 0x01101068  "Software\Microsoft\..."

// Picks settings that suit the computer.
void ChooseGraphicsSettings(int unknown);                              // 0x00677fc0

struct DisplaySettings
{
    char           m_unknown00[0x24];                                  // +0x00
    unsigned short m_size;                                             // +0x24
    char           m_unknown26[0x52];                                  // +0x26
    unsigned long  m_rate;                                             // +0x78  pictures in a second
    char           m_unknown7C[0x20];                                  // +0x7c
};
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsA(const char* device, unsigned long mode, DisplaySettings* settings);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int number);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void* window, unsigned message, unsigned wParam, long lParam);

enum { kScreenWidth = 0, kScreenHeight = 1 };                          // for GetSystemMetrics
enum { kCurrentMode = -1 };                                            // for EnumDisplaySettings
enum { kApplyVideoSettings = 0x8000 };                                 // the message for the window
static void* const kCurrentUser = (void*)0x80000001;                   // the part of the registry for the user

namespace sr
{
inline float VideoSettings::GetScreenRatio() const
{
    float width = (float)GetSystemMetrics(kScreenWidth);
    float height = (float)GetSystemMetrics(kScreenHeight);
    return width / height;
}

// 1280 when the screen is at least that wide, otherwise 800.
// INLINE: 006f4e60 ?GetDefaultWidth@VideoSettings@sr@@QBEIXZ
inline unsigned VideoSettings::GetDefaultWidth() const
{
    if (GetSystemMetrics(kScreenWidth) >= kLargeWidth)
        return kLargeWidth;
    return kSmallWidth;
}

// Whether the screen is wider than 3:2.
// INLINE: 006f4ea0 ?IsScreenWide@VideoSettings@sr@@QBE_NXZ
inline bool VideoSettings::IsScreenWide() const { return GetScreenRatio() > 1.5f; }

// Yes when the drawing uses the full detail of shaders at the moment.
// INLINE: 006f4f10 ?GetDefaultHasGoodShaders@VideoSettings@sr@@QBE_NXZ
inline bool VideoSettings::GetDefaultHasGoodShaders() const { return g_shaderDetail == 0 ? true : false; }
// Yes when the drawing uses the full detail of shaders at the moment.
// INLINE: 006f4f20 ?GetDefaultHasShadows@VideoSettings@sr@@QBE_NXZ
inline bool VideoSettings::GetDefaultHasShadows() const { return g_shaderDetail == 0 ? true : false; }

// FUNCTION: 006f4f50 ?SetGamma@VideoSettings@sr@@QAEXM@Z
void VideoSettings::SetGamma(float gamma) { m_gamma = gamma; }
// FUNCTION: 006f4f60 ?GetGamma@VideoSettings@sr@@QBEMXZ
float VideoSettings::GetGamma() const { return m_gamma; }
// FUNCTION: 006f4f70 ?SetUnknown28@VideoSettings@sr@@QAEXH@Z
void VideoSettings::SetUnknown28(int value) { m_unknown28 = value; }
// FUNCTION: 006f4f80 ?GetUnknown28@VideoSettings@sr@@QBEHXZ
int VideoSettings::GetUnknown28() const { return m_unknown28; }

// The order of the list of sizes.
// FUNCTION: 006f4f90 ?IsSmaller@sr@@YA_NABUResolution@1@0@Z
bool IsSmaller(const Resolution& first, const Resolution& second)
{
    return first.m_width < second.m_width || (first.m_width == second.m_width && first.m_height < second.m_height);
}

// 960, or 720 on a wide screen, when the screen is at least 1280 wide; otherwise 600.
// FUNCTION: 006f5270 ?GetDefaultHeight@VideoSettings@sr@@QBEIXZ
unsigned VideoSettings::GetDefaultHeight() const
{
    if (GetSystemMetrics(kScreenWidth) >= kLargeWidth)
        return IsScreenWide() ? kLargeWideHeight : kLargeHeight;
    return kSmallHeight;
}

// Whether the screen is about 16:10.
// INLINE: 006f5300 ?IsScreenSixteenToTen@VideoSettings@sr@@QBE_NXZ
inline bool VideoSettings::IsScreenSixteenToTen() const { return fabsf(GetScreenRatio() - 1.6f) <= 0.1f; }

// Sets everything to what fits this computer. Called before the saved settings are loaded.
// FUNCTION: 006f5380 ?SetDefaults@VideoSettings@sr@@QAEXXZ
void VideoSettings::SetDefaults()
{
    m_gamma = GetDefaultGamma();
    m_unknown28 = GetDefault28();
    m_width = GetDefaultWidth();
    m_height = GetDefaultHeight();
    m_isFullScreen = GetDefaultIsFullScreen();
    m_hasDetailedModels = GetDefaultHasDetailedModels();
    m_hasLargeTextures = GetDefaultHasLargeTextures();
    m_hasGoodShaders = GetDefaultHasGoodShaders();
    m_hasShadows = GetDefaultHasShadows();
    m_waitsForScreen = GetDefaultWaitsForScreen();
    m_numSamples = GetDefaultNumSamples();
    m_invertsByDefault = GetDefault45();
    m_usesMouseByDefault = GetDefault44();
    m_isSixteenToTen = IsScreenSixteenToTen();
}

// Goes back to the standard values: the quality, or else brightness, size and full screen. Then the quality is always taken from
// g_graphicsSettings.
// FUNCTION: 006f5480 ?Reset@VideoSettings@sr@@QAEX_N@Z
void VideoSettings::Reset(bool onlyQuality)
{
    if (onlyQuality)
    {
        m_hasDetailedModels = GetDefaultHasDetailedModels();
        m_hasLargeTextures = GetDefaultHasLargeTextures();
        m_hasGoodShaders = GetDefaultHasGoodShaders();
        m_hasShadows = GetDefaultHasShadows();
        m_waitsForScreen = GetDefaultWaitsForScreen();
        m_numSamples = GetDefaultNumSamples();
    }
    else
    {
        m_gamma = GetDefaultGamma();
        m_unknown28 = GetDefault28();
        m_width = GetDefaultWidth();
        m_height = GetDefaultHeight();
        m_isFullScreen = GetDefaultIsFullScreen();
    }
    m_hasDetailedModels = g_graphicsSettings.m_geometryDetailChange <= 0;
    m_hasLargeTextures = g_graphicsSettings.m_textureSizeReduction <= 0;
    m_hasGoodShaders = g_graphicsSettings.m_shaderDetail == 0;
    m_hasShadows = !g_graphicsSettings.m_hasNoShadows && m_hasGoodShaders ? true : false;
}

// Looks for the size whose number of points is nearest to the given one. 0: the list is empty.
// FUNCTION: 006f5550 ?FindNearestResolution@VideoSettings@sr@@QAEPBUResolution@2@HH_N@Z
const Resolution* VideoSettings::FindNearestResolution(int width, int height, bool isFullScreen)
{
    Resolutions& resolutions = GetResolutions(isFullScreen);
    if (!resolutions.empty())
    {
        unsigned nearest = 0;
        int smallestDifference = 0x7fffffff;
        int area = width * height;
        for (unsigned i = 0; i < resolutions.size(); ++i)
        {
            int difference = abs((int)(resolutions[i].m_width * resolutions[i].m_height) - area);
            if (difference < smallestDifference)
            {
                nearest = i;
                smallestDifference = difference;
            }
        }
        return &resolutions[nearest];
    }
    return 0;
}

// Corrects a brightness outside 0 to 4, a size that the monitor does not have and a number of samples that is not allowed.
// FUNCTION: 006f5970 ?Validate@VideoSettings@sr@@QAEX_N@Z
void VideoSettings::Validate(bool unknown)
{
    if (m_gamma < 0.0f)
        m_gamma = 1.0f;
    if (m_gamma > 4.0f)
        m_gamma = 1.0f;
    const Resolution* resolution = FindNearestResolution(m_width, m_height, m_isFullScreen);
    if (resolution)
    {
        m_width = resolution->m_width;
        m_height = resolution->m_height;
    }
    if (m_numSamples != 0 && m_numSamples != 2 && m_numSamples != 4 && m_numSamples != 6 && m_numSamples != 9 && m_numSamples != 12)
        m_numSamples = 0;
}

// Reads the settings from the registry. Without a size there the game picks settings that suit the computer.
// FUNCTION: 006f5d40 ?Load@VideoSettings@sr@@QAEXXZ
void VideoSettings::Load()
{
    RegistryKey key(g_videoSettingsKey, kCurrentUser, RegistryKey::kCreate, 0);
    m_gamma = key.ReadBinary("Gamma", m_gamma);
    m_isFullScreen = key.ReadNumber("FullScreen", m_isFullScreen ? 1 : 0) == 1;
    bool hasResolution = true;
    m_width = key.ReadNumber("ResolutionX", m_width);
    if (key.GetStatus())
        hasResolution = false;
    m_height = key.ReadNumber("ResolutionY", m_height);
    if (key.GetStatus())
        hasResolution = false;
    if (!hasResolution)
    {
        ChooseGraphicsSettings(0);
        if (g_graphicsSettings.m_isLowResolution)
        {
            m_width = kSmallWidth;
            m_height = kSmallHeight;
        }
    }
    m_hasDetailedModels = key.ReadNumber("models", m_hasDetailedModels ? 1 : 0) == 1;
    m_isModelsUnset = key.GetStatus() != 0;
    m_hasLargeTextures = key.ReadNumber("textures", m_hasLargeTextures ? 1 : 0) == 1;
    m_isTexturesUnset = key.GetStatus() != 0;
    m_hasGoodShaders = key.ReadNumber("shader", m_hasGoodShaders ? 1 : 0) == 1;
    m_isShadersUnset = key.GetStatus() != 0;
    m_hasShadows = key.ReadNumber("shadows", m_hasShadows ? 1 : 0) == 1;
    m_isShadowsUnset = key.GetStatus() != 0;
    m_waitsForScreen = key.ReadNumber("vsync", m_waitsForScreen ? 1 : 0) == 1;
    m_numSamples = key.ReadNumber("antialiasing", m_numSamples);
    m_usesMouseByDefault = key.ReadNumber("MouseKeyboardDefault", 0) == 1;
    m_invertsByDefault = key.ReadNumber("InvertDefault", 0) == 1;
    Validate(true);
}

// Corrects the settings and writes them into the registry.
// FUNCTION: 006f5f60 ?Save@VideoSettings@sr@@QAEXXZ
void VideoSettings::Save()
{
    Validate(true);
    RegistryKey key(g_videoSettingsKey, kCurrentUser, RegistryKey::kCreate, 0);
    key.WriteBinary("Gamma", m_gamma);
    key.WriteNumber("ResolutionX", m_width);
    key.WriteNumber("ResolutionY", m_height);
    key.WriteNumber("FullScreen", m_isFullScreen);
    key.WriteNumber("models", m_hasDetailedModels);
    key.WriteNumber("textures", m_hasLargeTextures);
    key.WriteNumber("shader", m_hasGoodShaders);
    key.WriteNumber("shadows", m_hasShadows);
    key.WriteNumber("vsync", m_waitsForScreen);
    key.WriteNumber("antialiasing", m_numSamples);
    key.WriteNumber("MouseKeyboardDefault", m_usesMouseByDefault);
    key.WriteNumber("InvertDefault", m_invertsByDefault);
}

// Saves the settings, hands the quality to the drawing and sends the window a message with size and mode. The message also says whether
// samples, shape, full screen or the wait for the monitor have changed.
// FUNCTION: 006f60c0 ?SaveAndApply@VideoSettings@sr@@QAEXXZ
void VideoSettings::SaveAndApply()
{
    Validate(false);
    Save();
    float ratio = (float)m_width / (float)m_height;
    bool isWide;
    bool isSqueezed;
    if (ratio > 1.5f)
    {
        isWide = true;
        isSqueezed = fabsf(ratio - 16.0f / 9.0f) <= 0.1f && m_isSixteenToTen;
    }
    else
    {
        isWide = false;
        isSqueezed = false;
    }
    int hasChanged = 0;
    if (g_numSamples != m_numSamples)
        hasChanged = 1;
    if (g_isSqueezed != isSqueezed)
        hasChanged = 1;
    if (g_isWideScreen != isWide)
        hasChanged = 1;
    if (g_unknown10FCEBE != isWide)
        hasChanged = 1;
    if (g_isFullScreen != m_isFullScreen)
        hasChanged = 1;
    if (g_waitsForScreen != m_waitsForScreen)
        hasChanged = 1;
    UseQuality();
    g_numSamples = m_numSamples;
    g_isWideScreen = isWide;
    g_unknown10FCEBE = isWide;
    g_isSqueezed = isSqueezed;
    g_waitsForScreen = m_waitsForScreen;
    g_unknown10FCEBC = false;
    PostMessageA(g_window, kApplyVideoSettings, (unsigned short)hasChanged | (unsigned short)((unsigned char)m_isFullScreen | (unsigned char)isWide << 8) << 16,
                 (unsigned short)m_width | (unsigned short)m_height << 16);
}

// FUNCTION: 006f69e0 ??0VideoSettings@sr@@QAE@XZ
VideoSettings::VideoSettings()
{
    s_instance = this;
    m_hasResolutions = false;
    m_isModelsUnset = false;
    m_isTexturesUnset = false;
    m_isShadersUnset = false;
    m_isShadowsUnset = false;
    SetDefaults();
    Load();
}

// FUNCTION: 006f6a60 ??1VideoSettings@sr@@QAE@XZ
VideoSettings::~VideoSettings() { s_instance = 0; }

// Makes the only object of this class; its constructor loads the settings.
// FUNCTION: 006f6e90 ?Create@VideoSettings@sr@@SAXXZ
void VideoSettings::Create() { new VideoSettings; }

// Saves the settings and deletes the object.
// FUNCTION: 006f6fd0 ?Destroy@VideoSettings@sr@@SAXXZ
void VideoSettings::Destroy()
{
    s_instance->Save();
    delete s_instance;
}

// Asks the graphics card for its sizes from 600 lines on, without those that need a higher rate than the monitor has now (at most 85),
// and sorts them. For a window there is a fixed list.
// FUNCTION: 006f71c0 ?ListResolutions@VideoSettings@sr@@QAEXXZ
void VideoSettings::ListResolutions()
{
    DirectX::DisplayMode mode;
    DirectX::g_direct3D->GetCurrentDisplayMode(0, &mode);
    int format = mode.m_format;
    SharedString unused;
    unsigned numModes = DirectX::g_direct3D->GetNumDisplayModes(0, format);
    unsigned maxRate = 85;
    DisplaySettings settings;
    memset(&settings, 0, sizeof(settings));
    settings.m_size = sizeof(settings);
    if (EnumDisplaySettingsA(0, kCurrentMode, &settings) && settings.m_rate < 85)
        maxRate = settings.m_rate;
    Resolutions& screenSizes = m_screenSizes;
    screenSizes.clear();
    screenSizes.reserve(numModes);
    for (unsigned i = 0; i < numModes; i++)
    {
        DirectX::g_direct3D->GetDisplayMode(0, format, i, &mode);
        if (mode.m_height >= kSmallHeight && mode.m_rate <= maxRate)
        {
            bool isKnown = false;
            Resolutions::iterator end = screenSizes.end();
            for (Resolutions::iterator j = screenSizes.begin(); j != end && !isKnown; ++j)
            {
                if (j->m_width == mode.m_width && j->m_height == mode.m_height)
                    isKnown = true;
            }
            if (!isKnown)
                screenSizes.push_back(Resolution(mode.m_width, mode.m_height));
        }
    }
    std::sort(screenSizes.begin(), screenSizes.end(), IsSmaller);
    Resolutions& windowSizes = m_windowSizes;
    windowSizes.clear();
    windowSizes.push_back(Resolution(800, 600));
    windowSizes.push_back(Resolution(1024, 768));
    windowSizes.push_back(Resolution(1152, 720));
    windowSizes.push_back(Resolution(1280, 720));
    windowSizes.push_back(Resolution(1600, 900));
    windowSizes.push_back(Resolution(1920, 1080));
    std::sort(windowSizes.begin(), windowSizes.end(), IsSmaller);
    m_hasResolutions = true;
}
}

// Copies of the functions of std::vector and std::sort for the list of sizes that stand among these in the exe. Equal ones were told
// apart by their callers or by their order.
// INLINE: 006f4fd0 ??E?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 006f4fe0 ?capacity@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBEIXZ
// INLINE: 006f5000 ??0Resolution@sr@@QAE@XZ
// INLINE: 006f5020 ??8?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 006f5050 ?max_size@?$allocator@UResolution@sr@@@std@@QBEIXZ
// INLINE: 006f5060 ??0?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAE@PAUResolution@sr@@@Z
// INLINE: 006f5070 ??G?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 006f5080 ??Y?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 006f50a0 ??$_Iter_random@PAUResolution@sr@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUResolution@sr@@0@Z
// INLINE: 006f50b0 ??$_Ptr_cat@PAUResolution@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUResolution@sr@@0@Z
// INLINE: 006f50c0 ??$_Copy_opt@PAUResolution@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUResolution@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f50f0 ??$_Fill@PAUResolution@sr@@U12@@std@@YAXPAUResolution@sr@@0ABU12@@Z
// INLINE: 006f5120 ??$_Move_cat@PAUResolution@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUResolution@sr@@@Z
// INLINE: 006f5130 ??$_Copy_backward_opt@PAUResolution@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUResolution@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f5160 ??$_Construct@UResolution@sr@@U12@@std@@YAXPAUResolution@sr@@ABU12@@Z
// INLINE: 006f5180 ??$_Destroy@UResolution@sr@@@std@@YAXPAUResolution@sr@@@Z
// INLINE: 006f5190 ??M?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 006f51b0 ??E?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 006f51c0 ??E?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAE?AV01@H@Z
// INLINE: 006f51d0 ??0?$pair@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@V12@@std@@QAE@ABV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@1@0@Z
// INLINE: 006f51f0 ??F?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 006f5200 ??$_Dist_type@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@@std@@YAPAHV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@@Z
// INLINE: 006f5210 ??$_Val_type@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@@std@@YAPAUResolution@sr@@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@@Z
// INLINE: 006f5220 ??$swap@UResolution@sr@@@std@@YAXAAUResolution@sr@@0@Z
// INLINE: 006f5250 ??$_Iter_cat@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@@std@@YA?AUrandom_access_iterator_tag@0@ABV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@@Z
// INLINE: 006f5260 ??$_Ptr_cat@V?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@PAUResolution@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@AAPAUResolution@sr@@@Z
// INLINE: 006f55f0 ??9?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 006f5610 ?max_size@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBEIXZ
// INLINE: 006f5620 ?_Xlen@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@KAXXZ
// INLINE: 006f5690 ?deallocate@?$allocator@UResolution@sr@@@std@@QAEXPAUResolution@sr@@I@Z
// INLINE: 006f56a0 ??0?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAE@PAUResolution@sr@@@Z
// INLINE: 006f56b0 ??G?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@1@@Z
// INLINE: 006f56c0 ??Y?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 006f56e0 ??$unchecked_copy@PAUResolution@sr@@PAU12@@stdext@@YAPAUResolution@sr@@PAU12@00@Z
// INLINE: 006f5710 ??$_Allocate@UResolution@sr@@@std@@YAPAUResolution@sr@@IPAU12@@Z
// INLINE: 006f57a0 ??$fill@PAUResolution@sr@@U12@@std@@YAXPAUResolution@sr@@0ABU12@@Z
// INLINE: 006f57d0 ??$_Move_backward_opt@PAUResolution@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUResolution@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f5800 ?construct@?$allocator@UResolution@sr@@@std@@QAEXPAUResolution@sr@@ABU34@@Z
// INLINE: 006f5820 ?destroy@?$allocator@UResolution@sr@@@std@@QAEXPAUResolution@sr@@@Z
// INLINE: 006f5830 ??F?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 006f5840 ??Z?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 006f5860 ??$iter_swap@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@V12@@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0@Z
// INLINE: 006f5890 ??$_Med3@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@P6A_NABUResolution@sr@@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@00P6A_NABUResolution@sr@@1@Z@Z
// INLINE: 006f5910 ??$_Uninit_copy@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@PAUResolution@sr@@V?$allocator@UResolution@sr@@@2@@std@@YAPAUResolution@sr@@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0PAU12@AAV?$allocator@UResolution@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f5940 ??$_Uninit_copy@PAUResolution@sr@@PAU12@V?$allocator@UResolution@sr@@@std@@@std@@YAPAUResolution@sr@@PAU12@00AAV?$allocator@UResolution@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f59f0 ?begin@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBE?AV?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@2@XZ
// INLINE: 006f5a00 ?end@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBE?AV?$_Vector_const_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@2@XZ
// INLINE: 006f5a10 ?allocate@?$allocator@UResolution@sr@@@std@@QAEPAUResolution@sr@@I@Z
// INLINE: 006f5a30 ??H?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 006f5a50 ??$_Unchecked_move_backward@PAUResolution@sr@@PAU12@@stdext@@YAPAUResolution@sr@@PAU12@00@Z
// INLINE: 006f5a80 ??$_Destroy_range@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@YAXPAUResolution@sr@@0AAV?$allocator@UResolution@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 006f5a90 ??$_Uninit_fill_n@PAUResolution@sr@@IU12@V?$allocator@UResolution@sr@@@std@@@std@@YAXPAUResolution@sr@@IABU12@AAV?$allocator@UResolution@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f5ac0 ??G?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 006f5ae0 ??$_Median@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@P6A_NABUResolution@sr@@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@00P6A_NABUResolution@sr@@1@Z@Z
// INLINE: 006f5b80 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@PAUResolution@sr@@V?$allocator@UResolution@sr@@@2@@stdext@@YAPAUResolution@sr@@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@0PAU12@AAV?$allocator@UResolution@sr@@@4@@Z
// INLINE: 006f5bb0 ??$unchecked_uninitialized_copy@PAUResolution@sr@@PAU12@V?$allocator@UResolution@sr@@@std@@@stdext@@YAPAUResolution@sr@@PAU12@00AAV?$allocator@UResolution@sr@@@std@@@Z
// INLINE: 006f5be0 ??$_Push_heap@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@HUResolution@sr@@P6A_NABU34@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@HHUResolution@sr@@P6A_NABU23@2@Z@Z
// INLINE: 006f5c50 ??$_Rotate@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@HUResolution@sr@@@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@00PAHPAUResolution@sr@@@Z
// INLINE: 006f6260 ?_Buy@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 006f62b0 ??$_Destroy_range@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@YAXPAUResolution@sr@@0AAV?$allocator@UResolution@sr@@@0@@Z
// INLINE: 006f62c0 ??$unchecked_uninitialized_fill_n@PAUResolution@sr@@IU12@V?$allocator@UResolution@sr@@@std@@@stdext@@YAXPAUResolution@sr@@IABU12@AAV?$allocator@UResolution@sr@@@std@@@Z
// INLINE: 006f62f0 ??$_Unguarded_partition@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@P6A_NABUResolution@sr@@0@Z@std@@YA?AU?$pair@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@V12@@0@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0P6A_NABUResolution@sr@@1@Z@Z
// INLINE: 006f6510 ??$_Uninit_move@PAUResolution@sr@@PAU12@V?$allocator@UResolution@sr@@@std@@U_Undefined_move_tag@4@@std@@YAPAUResolution@sr@@PAU12@00AAV?$allocator@UResolution@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f6530 ??$_Uninit_move@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@PAUResolution@sr@@V?$allocator@UResolution@sr@@@2@U_Undefined_move_tag@2@@std@@YAPAUResolution@sr@@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0PAU12@AAV?$allocator@UResolution@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f6550 ??$_Adjust_heap@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@HUResolution@sr@@P6A_NABU34@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@HHUResolution@sr@@P6A_NABU23@2@Z@Z
// INLINE: 006f65e0 ??$_Rotate@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@00Urandom_access_iterator_tag@0@@Z
// INLINE: 006f6600 ??$_Pop_heap@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@HUResolution@sr@@P6A_NABU34@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@00UResolution@sr@@P6A_NABU23@2@ZPAH@Z
// INLINE: 006f6640 ??0?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAE@XZ
// INLINE: 006f6650 ?_Destroy@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@IAEXPAUResolution@sr@@0@Z
// INLINE: 006f6660 ?_Tidy@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@IAEXXZ
// INLINE: 006f6690 ?_Ufill@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@IAEPAUResolution@sr@@PAU34@IABU34@@Z
// INLINE: 006f66d0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@PAUResolution@sr@@V?$allocator@UResolution@sr@@@2@@stdext@@YAPAUResolution@sr@@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@0PAU12@AAV?$allocator@UResolution@sr@@@4@@Z
// INLINE: 006f6700 ??$_Unchecked_uninitialized_move@PAUResolution@sr@@PAU12@V?$allocator@UResolution@sr@@@std@@@stdext@@YAPAUResolution@sr@@PAU12@00AAV?$allocator@UResolution@sr@@@std@@@Z
// INLINE: 006f6730 ??$_Make_heap@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@HUResolution@sr@@P6A_NABU34@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0P6A_NABUResolution@sr@@1@ZPAHPAU23@@Z
// INLINE: 006f6780 ??$rotate@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@00@Z
// INLINE: 006f67b0 ??$_Pop_heap_0@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@UResolution@sr@@P6A_NABU34@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0P6A_NABUResolution@sr@@1@ZPAU23@@Z
// INLINE: 006f67f0 ??1?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAE@XZ
// INLINE: 006f6820 ?erase@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@2@V32@0@Z
// INLINE: 006f6860 ??$_Umove@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@IAEPAUResolution@sr@@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@1@0PAU23@@Z
// INLINE: 006f6890 ??$_Umove@PAUResolution@sr@@@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@IAEPAUResolution@sr@@PAU23@00@Z
// INLINE: 006f68c0 ??$make_heap@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@P6A_NABUResolution@sr@@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0P6A_NABUResolution@sr@@1@Z@Z
// INLINE: 006f68f0 ??$_Insertion_sort@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@P6A_NABUResolution@sr@@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0P6A_NABUResolution@sr@@1@Z@Z
// INLINE: 006f6990 ??$pop_heap@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@P6A_NABUResolution@sr@@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0P6A_NABUResolution@sr@@1@Z@Z
// INLINE: 006f6ab0 ?reserve@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEXI@Z
// INLINE: 006f6bd0 ?_Insert_n@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@2@IABUResolution@sr@@@Z
// INLINE: 006f6e30 ??$_Sort_heap@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@P6A_NABUResolution@sr@@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0P6A_NABUResolution@sr@@1@Z@Z
// INLINE: 006f6f10 ??_GVideoSettings@sr@@QAEPAXI@Z
// INLINE: 006f6f70 ?insert@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@2@V32@ABUResolution@sr@@@Z
// INLINE: 006f7040 ?push_back@?$vector@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@QAEXABUResolution@sr@@@Z
// INLINE: 006f70b0 ??$_Sort@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@HP6A_NABUResolution@sr@@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0HP6A_NABUResolution@sr@@1@Z@Z
// INLINE: 006f71a0 ??$sort@V?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@std@@P6A_NABUResolution@sr@@0@Z@std@@YAXV?$_Vector_iterator@UResolution@sr@@V?$allocator@UResolution@sr@@@std@@@0@0P6A_NABUResolution@sr@@1@Z@Z
