// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RasterizerPC9.cpp - the name is ours, the exe does not give the original one away.
// The drawing layer of the PC version, at 0x00677fb0-0x006792af in the exe. 
#include "RasterizerPC9.h"
#include <memory.h>
#include <stdlib.h>
#include <string.h>
#include "Color.h"
#include "Direct3DTools.h"
#include "GameAssert.h"
#include "GraphicsSettings.h"
#include "LiveLibrary.h"
#include "PCWindow.h"
#include "RegistryKey.h"
#include "SharedString.h"

// The functions of Windows used here, written from the calls in the exe.
struct ScreenMode
{
    char          m_deviceName[32];
    unsigned short m_version[4];
    unsigned long m_fields;                                            // +0x28
    char          m_unknown2C[0x4c];
    unsigned long m_rate;                                              // +0x78
    unsigned long m_unknown7C[8];
};

extern "C"
{
__declspec(dllimport) void* __stdcall LoadLibraryA(const char* file);
__declspec(dllimport) void* __stdcall GetProcAddress(void* library, const char* name);
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) void __stdcall Sleep(unsigned long time);
__declspec(dllimport) int __stdcall EnumDisplaySettingsA(const char* device, unsigned long index, ScreenMode* mode);
__declspec(dllimport) unsigned long __stdcall GetUserDefaultLCID();
__declspec(dllimport) int __stdcall GetClientRect(void* window, ScreenArea* area);
int __stdcall D3DXSaveSurfaceToFileA(const char* file, int format, DirectX::Surface* surface, const void* palette, const DirectX::Rect* part);
}

// The library that knows which settings suit which computer.
extern "C"
{
__declspec(dllimport) long __stdcall PCC_SetVinceOptions(int unknown1, int unknown2, const wchar_t* program);
__declspec(dllimport) long __stdcall PCC_Initialize(void* direct3D, const wchar_t* program, const wchar_t* library, int unknown1,
                                                    unsigned long language, int unknown2);
__declspec(dllimport) long __stdcall PCC_StartupCheckpoint();
__declspec(dllimport) long __stdcall PCC_Evaluate();
__declspec(dllimport) long __stdcall PCC_GetIntegerProperty(const wchar_t* name, int* value);
__declspec(dllimport) long __stdcall PCC_GetBooleanProperty(const wchar_t* name, int* value);
__declspec(dllimport) long __stdcall PCC_ShowMessages(void* window, int* result);
__declspec(dllimport) long __stdcall PCC_Uninitialize();
}

typedef int(__cdecl* NvidiaRead)(int option, int* value);
typedef int(__cdecl* NvidiaWrite)(int option, int value);

extern bool          g_isFullScreen;                                   // 0x0193da70
extern bool          g_waitsForScreen;                                 // 0x010fcec0  before a new picture is shown
extern bool          g_usesReferenceDevice;                            // 0x01279730  draws without the graphics card, slowly but right
extern unsigned long g_renderThread;                                   // 0x01279688
extern int           g_nvidiaMode;                                     // 0x010fd014
extern unsigned long g_deviceFlags;                                    // 0x010fd018
extern unsigned long g_safeDeviceFlags;                                // 0x010fd01c

extern bool          g_checksComputer;                                 // 0x0193de6c
extern bool          g_isComputerFine;                                 // 0x0193de6d
extern bool          g_usesFoundSettings;                              // 0x010fd00c

namespace PC
{
RasterizerPC9* g_rasterizer;
}

#define CURRENT_USER ((void*)0x80000001)

enum { kHighestShaderDetail = 2 };
enum { kStillDrawing = 1, kFlushQuery = 1, kEndQuery = 1, kFrameQuery = 8 };
enum { kIntervalOne = 1, kIntervalNone = 0x80000000 };
enum { kSwapDiscard = 1 };
enum { kGraphicsCard = 1, kReferenceDevice = 2 };
enum { kReferenceDeviceFlags = 0x22 };
enum { kFormatA8R8G8B8 = 21, kFormatX8R8G8B8 = 22 };
enum { kSmallestHeight = 600, kDefaultWidth = 800, kNormalRate = 60, kHighestRate = 85, kCurrentScreenMode = -1 };
enum { kNvidiaNumCards = 8, kNvidiaMultiCardMode = 9 };

// FUNCTION: 00677fb0 ?GetGraphicsSettings@@YAPAUGraphicsSettings@@XZ
GraphicsSettings* GetGraphicsSettings() { return &g_graphicsSettings; }

// Looks up which settings suit the computer. The player may get messages about old drivers.
// FUNCTION: 00677fc0 ?LoadGraphicsSettings@@YAXPAX@Z
void LoadGraphicsSettings(void* window)
{
    if (!g_checksComputer)
        return;
    g_isComputerFine = false;
    RegistryKey key("Software\\Microsoft\\FASA\\Shadowrun", CURRENT_USER, RegistryKey::kCreate, 0);
    if (key.ReadNumber("UploadHardwareConfig", 0) != 0)
    {
        PCC_SetVinceOptions(1, 0, L"Shadowrun");
        key.WriteNumber("UploadHardwareConfig", 0);
    }
    long result = PCC_Initialize(DirectX::g_direct3D, L"Shadowrun", L"srcompat.dll", 0, GetUserDefaultLCID(), 0);
    if (result >= 0)
    {
        PCC_StartupCheckpoint();
        result = PCC_Evaluate();
    }
    if (result >= 0)
    {
        if (g_usesFoundSettings)
        {
            int isOn = 0;
            int value = 0;
            if (PCC_GetIntegerProperty(L"GraphicsLevel", &value) >= 0)
                g_graphicsSettings.m_level = value;
            if (PCC_GetBooleanProperty(L"LowResolution", &isOn) >= 0)
                g_graphicsSettings.m_isLowResolution = isOn != 0;
            if (PCC_GetIntegerProperty(L"HardwareThreads", &value) >= 0)
                g_graphicsSettings.m_numHardwareThreads = value;
            if (PCC_GetBooleanProperty(L"DisableShadows", &isOn) >= 0)
                g_graphicsSettings.m_hasNoShadows = isOn != 0;
            if (PCC_GetIntegerProperty(L"TextureSizeReduction", &value) >= 0)
                g_graphicsSettings.m_textureSizeReduction = value;
            if (PCC_GetIntegerProperty(L"ShaderSpec", &value) >= 0)
            {
                int detail = value;
                if (detail >= kHighestShaderDetail)
                    detail = kHighestShaderDetail;
                g_graphicsSettings.m_shaderDetail = detail;
            }
            if (PCC_GetIntegerProperty(L"GeometryLODAdjustment", &value) >= 0)
                g_graphicsSettings.m_geometryDetailChange = value;
            if (PCC_GetIntegerProperty(L"ShadowBufferSize", &value) >= 0)
                g_shadowPictureSize = value;
            if (g_graphicsSettings.HasSimpleShadows())
                g_numShadowPictures = 0;
            g_graphicsSettings.m_unknown0C = 1.0f;
            g_graphicsSettings.m_unknown10 = 1.0f;
            {
                int& reduction = g_graphicsSettings.m_textureSizeReduction;
                reduction = reduction < 0 ? 0 : reduction;
            }
            g_shaderDetail = g_graphicsSettings.m_shaderDetail;
            g_usedGraphicsSettings = g_graphicsSettings;
        }
        int hasProblem = 0;
        PCC_ShowMessages(0, &hasProblem);
        g_isComputerFine = hasProblem == 0;
        PCC_Uninitialize();
    }
}

namespace PC
{
// FUNCTION: 006782a0 ??0RasterizerPC9@PC@@QAE@H_N@Z
RasterizerPC9::RasterizerPC9(int unknown, bool startsDirect3D)
    : RasterizerElemental(unknown, startsDirect3D)
{
    m_unknown84 = false;
    m_isDrawingVertices = false;
    m_vertices = 0;
    m_vertexSize = 0;
    m_firstVertexOfShapes = 0;
    m_numVertices = 0;
    m_shapeType = 4;
    m_frameQuery = 0;
}

// FUNCTION: 006782f0 ?GetPresentInterval@RasterizerPC9@PC@@UAEHXZ
int RasterizerPC9::GetPresentInterval() { return m_parameters.m_interval; }

// FUNCTION: 00678300 ?Vf4C@RasterizerPC9@PC@@UAEHH@Z
int RasterizerPC9::Vf4C(int unknown) { return 0; }

// The numbers and the four letters are those of Direct3D. Its compressed kinds count by what they take for one point.
// FUNCTION: 00678310 ?GetNumBitsOfFormat@RasterizerPC9@PC@@UAEHI@Z
int RasterizerPC9::GetNumBitsOfFormat(unsigned format)
{
    switch (format)
    {
    case 116:
        return 128;
    case 36: case 110: case 113: case 115:
        return 64;
    case 21: case 22: case 31: case 32: case 33: case 34: case 35: case 62: case 63: case 64:
    case 67: case 71: case 75: case 77: case 79: case 82: case 83: case 112: case 114:
        return 32;
    case 20:
        return 24;
    case '1TXD':
        return 4;
    case 27: case 28: case 41: case 50: case 52: case '2TXD': case '3TXD': case '4TXD': case '5TXD': case '2ITA':
        return 8;
    case 23: case 24: case 25: case 26: case 29: case 30: case 40: case 51: case 60: case 61:
    case 70: case 73: case 80: case 81: case 111: case 117: case 'BGRG': case 'GBGR':
        return 16;
    }
    return -1;
}

// Forgets the screen settings and lets go of the frame mark before the base part ends.
// FUNCTION: 00678430 ?Shutdown@RasterizerPC9@PC@@UAEXXZ
void RasterizerPC9::Shutdown()
{
    memset(&m_parameters, 0, sizeof(m_parameters));
    if (m_frameQuery)
    {
        m_frameQuery->Release();
        m_frameQuery = 0;
    }
    RasterizerElemental::Shutdown();
}

// Lets go of the frame mark together with the buffers.
// FUNCTION: 00678470 ?ReleaseDynamicBuffers@RasterizerPC9@PC@@UAEXXZ
void RasterizerPC9::ReleaseDynamicBuffers()
{
    if (m_frameQuery)
    {
        m_frameQuery->Release();
        m_frameQuery = 0;
    }
    Rasterizer::ReleaseDynamicBuffers();
}

// FUNCTION: 006784a0 ??1RasterizerPC9@PC@@UAE@XZ
// FUNCTION: 00678a80 ??_GRasterizerPC9@PC@@UAEPAXI@Z
RasterizerPC9::~RasterizerPC9()
{
    RasterizerPC9::Shutdown();
    g_rasterizer = 0;
}
}

// Changes the resolution or switches between window and full screen; takes the nearest mode the screen can show.
// FUNCTION: 00678540 ?SetDisplayMode@@YA_NHH_N@Z
bool SetDisplayMode(int height, int width, bool isFullScreen)
{
    g_isFullScreen = isFullScreen;
    int oldWidth = g_pictureWidth;
    int oldHeight = g_pictureHeight;
    unsigned rate = isFullScreen ? kNormalRate : 0;
    if (oldHeight < kSmallestHeight)
    {
        oldWidth = kDefaultWidth;
        oldHeight = kSmallestHeight;
    }

    if (isFullScreen)
    {
        DirectX::DisplayMode mode;
        DirectX::g_direct3D->GetCurrentDisplayMode(0, &mode);
        int format = mode.m_format;
        unsigned numModes = DirectX::g_direct3D->GetNumDisplayModes(0, format);
        unsigned highestRate = kHighestRate;
        ScreenMode current;
        if (EnumDisplaySettingsA(0, kCurrentScreenMode, &current) && current.m_rate < highestRate)
            highestRate = current.m_rate;

        // The rate stays that of an earlier mode when the nearest one has a lower rate.
        int numPoints = height * width;
        int smallest = 0x7fffffff;
        for (unsigned i = 0; i < numModes; ++i)
        {
            DirectX::g_direct3D->GetDisplayMode(0, format, i, &mode);
            int difference = abs(int(mode.m_width * mode.m_height) - numPoints);
            if (difference <= smallest)
            {
                smallest = difference;
                width = mode.m_width;
                height = mode.m_height;
                if (mode.m_rate > rate && mode.m_rate <= highestRate)
                    rate = mode.m_rate;
            }
        }
    }

    PC::g_rasterizer->m_parameters.m_width = g_pictureWidth = width;
    PC::g_rasterizer->m_parameters.m_height = g_pictureHeight = height;
    PC::g_rasterizer->m_parameters.m_isWindowed = !isFullScreen;
    PC::g_rasterizer->m_parameters.m_rate = rate;
    PC::g_rasterizer->m_parameters.m_numBackBuffers = isFullScreen ? 2 : 1;
    PC::g_rasterizer->m_parameters.m_interval = g_waitsForScreen ? kIntervalOne : kIntervalNone;
    bool isDone;
    if (PC::g_rasterizer->m_device->Reset(&PC::g_rasterizer->m_parameters) != 0)
    {
        PC::g_rasterizer->m_parameters.m_width = g_pictureWidth = oldWidth;
        PC::g_rasterizer->m_parameters.m_height = g_pictureHeight = oldHeight;
        PC::g_rasterizer->m_parameters.m_isWindowed = 1;
        PC::g_rasterizer->m_parameters.m_rate = 0;
        isDone = false;
        PC::g_rasterizer->m_device->Reset(&PC::g_rasterizer->m_parameters);
    }
    else
    {
        isDone = true;
    }
    return isDone;
}

namespace PC
{
// Only passes on to the base class.
// FUNCTION: 006787a0 ?ForgetShaderSupport@RasterizerPC9@PC@@UAEXXZ
void RasterizerPC9::ForgetShaderSupport() { Rasterizer::ForgetShaderSupport(); }

// ORIGINAL BUG: the quality is worked out and then not used.
// FUNCTION: 006787b0 ?CreateTarget@RasterizerPC9@PC@@UAEHIIHHPAPAVSurface@DirectX@@PAPAX@Z
int RasterizerPC9::CreateTarget(unsigned width, unsigned height, int format, int numSamples, DirectX::Surface** surface, void** shared)
{
    unsigned long quality = 0;
    if (numSamples)
    {
        if (DirectX::g_direct3D->CheckMultiSample(0, kGraphicsCard, format, m_parameters.m_isWindowed, numSamples, &quality))
            numSamples = 0;
        else
            quality = 1;
    }
    return m_device->CreateRenderTarget(width, height, format, numSamples, 0, 0, surface, shared);
}

// Makes the surface without smoothing when the graphics card cannot do the wanted number of samples for this format.
// FUNCTION: 00678830 ?CreateDepthSurface@RasterizerPC9@PC@@UAEHIIHHPAPAVSurface@DirectX@@PAPAX@Z
int RasterizerPC9::CreateDepthSurface(unsigned width, unsigned height, int format, int numSamples, DirectX::Surface** surface,
                                      void** shared)
{
    if (numSamples
        && DirectX::g_direct3D->CheckMultiSample(0, kGraphicsCard, format, m_parameters.m_isWindowed, numSamples, 0))
        numSamples = 0;
    return m_device->CreateDepthSurface(width, height, format, numSamples, 0, 0, surface, shared);
}

// Starts drawing with vertices that the caller writes: gives out the memory for a given number of vertices.
// FUNCTION: 00678890 ?BeginVertices@RasterizerPC9@PC@@UAEHHHHPAPAX@Z
int RasterizerPC9::BeginVertices(int type, int count, int vertexSize, void** memory)
{
    m_shapeType = type;
    m_isDrawingVertices = true;
    m_vertexSize = (unsigned char)vertexSize;
    m_numVertices = (unsigned short)count;
    m_vertices = GetDynamicBuffer(count, vertexSize);
    *memory = m_vertices->Append(&m_firstVertexOfShapes, m_numVertices);
    return 0;
}

// The types are points, lines, connected lines, triangles, strips and fans.
// FUNCTION: 006788e0 ?EndVertices@RasterizerPC9@PC@@UAEHXZ
int RasterizerPC9::EndVertices()
{
    m_vertices->Unlock();
    SetVertexBuffer(0, m_vertices->m_buffer, m_vertexSize);
    int count;
    switch (m_shapeType)
    {
    case 1: count = m_numVertices; break;
    case 2: count = m_numVertices >> 1; break;
    case 3: count = m_numVertices - 1; break;
    case 4: count = m_numVertices / 3; break;
    case 5:
    case 6: count = m_numVertices - 2; break;
    default: count = 0; break;
    }
    DrawVertices(m_shapeType, m_firstVertexOfShapes, count);
    return 0;
}

// Writes the back buffer, or a part of it, into a picture file.
// FUNCTION: 00678980 ?SaveScreen@RasterizerPC9@PC@@UAEHPBDHPBURect@DirectX@@@Z
int RasterizerPC9::SaveScreen(const char* file, int format, const DirectX::Rect* part)
{
    DirectX::Surface* surface;
    m_device->GetBackBuffer(0, 0, 0, &surface);
    int result = D3DXSaveSurfaceToFileA(file, format, surface, 0, part);
    surface->Release();
    return result;
}

// Fills a whole surface with one color (ColorFill of Direct3D).
// FUNCTION: 006789d0 ?FillSurface@RasterizerPC9@PC@@UAEHPAVSurface@DirectX@@K@Z
int RasterizerPC9::FillSurface(DirectX::Surface* surface, unsigned long color) { return m_device->FillSurface(surface, 0, color); }
}

// Waits until the graphics card has finished the last frame and sets a new mark.
// FUNCTION: 006789f0 ?WaitForGraphicsCard@@YAXXZ
void WaitForGraphicsCard()
{
    if (PC::g_rasterizer && PC::g_rasterizer->m_frameQuery)
    {
        while (PC::g_rasterizer->m_frameQuery->GetData(0, 0, kFlushQuery) == kStillDrawing)
            Sleep(0);
        PC::g_rasterizer->m_frameQuery->Issue(kEndQuery);
    }
}

namespace PC
{
// Sets an option of the NVIDIA driver for computers with several graphics cards.
// FUNCTION: 00678ab0 ?SetNvidiaMode@RasterizerPC9@PC@@QAEXXZ
void RasterizerPC9::SetNvidiaMode()
{
    void* library = LoadLibraryA("NVCPL.dll");
    if (library)
    {
        DirectX::AdapterIdentifier identifier;
        DirectX::g_direct3D->GetAdapterIdentifier(0, 0, &identifier);
        _strupr_s(identifier.m_description);
        if (strstr(identifier.m_description, "NVIDIA") && strnlen(identifier.m_description, sizeof(identifier.m_description)))
        {
            NvidiaRead read = (NvidiaRead)GetProcAddress(library, "NvCplGetDataInt");
            NvidiaWrite write = (NvidiaWrite)GetProcAddress(library, "NvCplSetDataInt");
            if (read && write)
            {
                int numCards = 1;
                read(kNvidiaNumCards, &numCards);
                if (numCards > 1 && (g_nvidiaMode == 1 || g_nvidiaMode == 2 || g_nvidiaMode == 4))
                    write(kNvidiaMultiCardMode, g_nvidiaMode);
            }
            else
            {
                if (Assert_BadValue(L"Unable to obtain pointer to NvCplGetDataInt()/NvCplSetDataInt()."))
                    __debugbreak();
            }
        }
    }
}

// The library of Games for Windows LIVE draws into the picture as well.
inline void TellLiveLibrary(DirectX::Direct3DDevice* device, DirectX::PresentParameters parameters)
{
    Netlib::g_liveLibrary.OnCreateDevice(device, &parameters);
}

// Creates the Direct3D 9 drawing object with given screen settings.
// FUNCTION: 00678be0 ?Create@RasterizerPC9@PC@@SAPAV12@PBUPresentParameters@DirectX@@_N@Z
RasterizerPC9* RasterizerPC9::Create(const DirectX::PresentParameters* parameters, bool isSafe)
{
    RasterizerPC9* rasterizer = new RasterizerPC9(0, true);
    DirectX::g_rasterizer = rasterizer;
    g_rasterizer = rasterizer;
    memcpy_s(&rasterizer->m_parameters, sizeof(rasterizer->m_parameters), parameters, sizeof(*parameters));
    g_pictureWidth = g_rasterizer->m_parameters.m_width;
    g_pictureHeight = g_rasterizer->m_parameters.m_height;
    unsigned long flags = isSafe ? g_safeDeviceFlags : g_deviceFlags;
    g_rasterizer->m_parameters.m_interval = g_waitsForScreen ? kIntervalOne : kIntervalNone;
    DirectX::g_direct3D->CreateDevice(0, kGraphicsCard, g_rasterizer->m_parameters.m_window, flags, &g_rasterizer->m_parameters,
                                      &rasterizer->m_device);
    rasterizer->ReleaseEffectPool();
    rasterizer->CreateScreenQuad();
    rasterizer->CreateStandardTextures();
    if (g_rasterizer->m_device->CreateQuery(kFrameQuery, 0) >= 0)
        g_rasterizer->m_device->CreateQuery(kFrameQuery, &g_rasterizer->m_frameQuery);
    TellLiveLibrary(rasterizer->m_device, rasterizer->m_parameters);
    return rasterizer;
}

// Copies the picture on the screen into a texture and clears the screen on request.
// FUNCTION: 00678da0 ?CopyTarget@RasterizerPC9@PC@@UAEHHPAVTexture@DirectX@@PBURect@4@HHPBUColor@@MHH@Z
int RasterizerPC9::CopyTarget(int unknown1, DirectX::Texture* texture, const DirectX::Rect* part, int unknown2, int unknown3,
                              const ::Color* color, float depth, int unknown4, int unknown5)
{
    DirectX::Surface* target = 0;
    DirectX::Surface* depthSurface = 0;
    GetRenderTarget(&target);
    GetDepthSurface(&depthSurface);
    if (texture)
    {
        DirectX::Surface* surface = 0;
        texture->GetSurface(0, &surface);
        if (surface)
        {
            if (target && surface != target && surface != depthSurface)
            {
                m_device->CopySurface(target, part, surface, part, 0);
                if (color)
                    {
                    float clearDepth = depth;
                    m_device->Clear(part != 0, part, 1, color->Pack(), clearDepth, 0);
                }
            }
        }
        if (surface)
            surface->Release();
    }
    if (target)
        target->Release();
    target = 0;
    if (depthSurface)
        depthSurface->Release();
    return 0;
}

// Without a graphics card that does better than "vs_1_1" the processor calculates the corner points.
// FUNCTION: 00678ea0 ?Create@RasterizerPC9@PC@@SAPAV12@PAX_N1@Z
RasterizerPC9* RasterizerPC9::Create(void* window, bool isSafe, bool isFullScreen)
{
    RasterizerPC9* rasterizer = new RasterizerPC9((int)window, true);
    LoadGraphicsSettings(window);
    int numAdapters = DirectX::g_direct3D->GetAdapterCount();
    if (numAdapters <= 0 && Assert_Message(L"No adapters present in system, DX9 cannot start."))
        __debugbreak();
    rasterizer->SetNvidiaMode();
    DirectX::g_rasterizer = rasterizer;
    g_rasterizer = rasterizer;
    memset(&rasterizer->m_parameters, 0, sizeof(rasterizer->m_parameters));
    DirectX::DisplayMode mode;
    DirectX::g_direct3D->GetCurrentDisplayMode(0, &mode);
    unsigned long flags = isSafe ? g_safeDeviceFlags : g_deviceFlags;
    ScreenArea area;
    GetClientRect(window, &area);
    g_rasterizer->m_parameters.m_width = area.right - area.left;
    g_rasterizer->m_parameters.m_height = area.bottom - area.top;
    g_rasterizer->m_parameters.m_isWindowed = !isFullScreen;
    g_rasterizer->m_parameters.m_format = mode.m_format == kFormatX8R8G8B8 ? kFormatA8R8G8B8 : mode.m_format;
    g_rasterizer->m_parameters.m_window = window;
    g_rasterizer->m_parameters.m_numBackBuffers = 1;
    g_rasterizer->m_parameters.m_numSamples = 0;
    g_rasterizer->m_parameters.m_swapEffect = kSwapDiscard;
    g_rasterizer->m_parameters.m_hasDepthSurface = 0;
    g_rasterizer->m_parameters.m_depthFormat = 0;
    g_rasterizer->m_parameters.m_flags = 0;
    g_rasterizer->m_parameters.m_rate = 0;
    g_rasterizer->m_parameters.m_interval = g_waitsForScreen ? kIntervalOne : kIntervalNone;
    g_renderThread = GetCurrentThreadId();

    if (g_usesReferenceDevice)
    {
        if (DirectX::g_direct3D->CreateDevice(0, kReferenceDevice, g_rasterizer->m_parameters.m_window, kReferenceDeviceFlags,
                                              &g_rasterizer->m_parameters, &rasterizer->m_device) < 0)
        {
            delete rasterizer;
            g_rasterizer = 0;
            DirectX::g_rasterizer = 0;
            return 0;
        }
    }
    else
    {
        bool isDone = DirectX::g_direct3D->CreateDevice(0, kGraphicsCard, g_rasterizer->m_parameters.m_window, flags,
                                                        &g_rasterizer->m_parameters, &rasterizer->m_device) >= 0;
        if (isDone)
        {
            SharedString version(D3DXGetVertexShaderProfile(rasterizer->m_device));
            if (version == "vs_1_1")
            {
                rasterizer->m_device->Release();
                rasterizer->m_device = 0;
                isDone = false;
            }
        }
        if (!isDone
            && DirectX::g_direct3D->CreateDevice(0, kGraphicsCard, g_rasterizer->m_parameters.m_window, g_safeDeviceFlags,
                                                 &g_rasterizer->m_parameters, &rasterizer->m_device) < 0)
        {
            delete rasterizer;
            g_rasterizer = 0;
            DirectX::g_rasterizer = 0;
            return 0;
        }
    }

    if (g_rasterizer->m_device->CreateQuery(kFrameQuery, 0) >= 0)
        g_rasterizer->m_device->CreateQuery(kFrameQuery, &g_rasterizer->m_frameQuery);
    g_pictureWidth = g_rasterizer->m_parameters.m_width;
    g_pictureHeight = g_rasterizer->m_parameters.m_height;
    g_renderThread = GetCurrentThreadId();
    rasterizer->ReleaseEffectPool();
    rasterizer->CreateScreenQuad();
    rasterizer->CreateStandardTextures();
    TellLiveLibrary(rasterizer->m_device, rasterizer->m_parameters);
    return rasterizer;
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 00678a60 ??$_strupr_s@$0CAA@@@YAHAAY0CAA@D@Z
