// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalLibrary.cpp - the name is ours, the exe does not give the original one away.
// Start and end of the part of the engine that draws, and the only copy of its settings. At 0x0053c2d0-0x0053d00f in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 005742b0 00573d50 00573ef0 005740f0 (they need NodeReferenceCode.h, in ElementalChunkyPrimitive.cpp)
#include "ElementalChunkyPrimitive.h"
#include "ElementalAtom.h"
#include "ElementalAtomList.h"
#include "ElementalBaseTexture.h"
#include "ElementalCamera.h"
#include "ElementalCameraState.h"
#include "ElementalCanvas.h"
#include "ElementalConfig.h"
#include "ElementalConstantTable.h"
#include "ElementalElement.h"
#include "ElementalFramePrimitive.h"
#include "ElementalGroup.h"
#include "ElementalHeap.h"
#include "ElementalIndexedPrimitive.h"
#include "ElementalInstance.h"
#include "ElementalLOD.h"
#include "ElementalLight.h"
#include "ElementalLightShaft.h"
#include "ElementalList.h"
#include "ElementalMode.h"
#include "ElementalPatchPrimitive.h"
#include "ElementalPrimitive.h"
#include "ElementalProgressiveIndexedPrimitive.h"
#include "ElementalRenderTargets.h"
#include "ElementalRoot.h"
#include "ElementalScrollFramePrimitive.h"
#include "ElementalSectorMarkerLight.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalSortedPrimitive.h"
#include "ElementalStandardTextures.h"
#include "ElementalStyle.h"
#include "ElementalTextPrimitive.h"
#include "ElementalTextures.h"
#include "ElementalTonemap.h"
#include "ElementalVertexDeclaration.h"
#include "ErrorList.h"
#include "GameMemory.h"
#include "IoResource.h"
#include "ResourceManager.h"
#include "SharedString.h"
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* pointer);
extern "C" __declspec(dllimport) void* __stdcall EncodePointer(void* pointer);

extern void* g_freeUnusedChain;                                        // 0x01277958  encoded pointer
extern int   g_numStandardTextures;                                    // 0x01101268

namespace Elemental
{
void DeleteShaders(IO::PackageSet* packages);                          // 0x00561990
void CreatePointMemory();                                              // 0x0055db90
void DeletePointMemory();                                              // 0x0055dd30
// These four are empty. The names are guesses, from the places where they stand.
void StartRasterizer();                                                // 0x0057eab0
void ShutDownRasterizer();                                             // 0x0057eac0
void StartDrawing();                                                   // 0x0057de00
void ShutDownDrawing();                                                // 0x0057de10

// The settings that everybody uses.
struct ConfigHandle : public ObjectHandle<ElementalConfig>
{
    static void* operator new(unsigned int size);                      // 0x004014fb  a copy of the usual one that is called
    using ObjectHandle<ElementalConfig>::operator=;
};
extern ConfigHandle* g_config;                                         // 0x0127989c
extern void*         g_nextInChain;                                    // 0x012798a0  the one that was in g_freeUnusedChain before
extern int           g_numUsers;                                       // 0x012798a8

typedef void (*FreeUnusedFunction)(IO::PackageSet* packages);

// Drops the shaders of these packages and hands on to the next one in the chain.
// FUNCTION: 0053c2e0 ?FreeUnusedShaders@Elemental@@YAXPAVPackageSet@IO@@@Z
void FreeUnusedShaders(IO::PackageSet* packages)
{
    DeleteShaders(packages);
    FreeUnusedFunction next = (FreeUnusedFunction)DecodePointer(g_nextInChain);
    if (next)
        next(packages);
}

// FUNCTION: 0053c310 ?GetNumUsers@Elemental@@YAHXZ
int GetNumUsers() { return g_numUsers; }

static __forceinline unsigned AddToHash(const char* text, unsigned hash)
{
    while (*text)
    {
        char character = *text++;
        hash ^= (hash << 5) + (hash >> 2) + character;
    }
    return hash;
}

// A number for a text: the hash of the text, and in the upper half the hash of the text twice. The two highest bits are 01. Nobody
// calls it; the name is a guess.
// FUNCTION: 0053c410 ?GetTextNumber@Elemental@@YA_KABVSharedString@@@Z
unsigned __int64 GetTextNumber(const SharedString& text)
{
    unsigned low = AddToHash(text.GetText(), 5381);
    unsigned high = AddToHash(text.GetText(), low);
    return ((unsigned __int64)(high & 0x3fffffff) << 32) | low | ((unsigned __int64)0x40000000 << 32);
}

// Lets go of the settings of the graphics library.
// FUNCTION: 0053c7e0 ?ReleaseConfig@Elemental@@YAXXZ
void ReleaseConfig()
{
    ConfigHandle* handle = g_config;
    if (handle)
    {
        ElementalConfig* config = handle->Get();
        if (config)
        {
            config->Release();
            handle = g_config;
        }
        delete handle;
        g_config = 0;
    }
}

// FUNCTION: 0053c9e0 ??0StandardTextures@Elemental@@QAE@HPAVBaseTexture@1@@Z
StandardTextures::StandardTextures(int numTextures, BaseTexture* texture)
{
    m_textures.Fill(texture, numTextures);
    m_locks.Fill(0, numTextures);
}

// For the first user: registers all classes. Returns how many users there are.
// FUNCTION: 0053cb20 ?AddUser@Elemental@@YAHXZ
int AddUser()
{
    if (g_numUsers++ != 0)
        return g_numUsers;
    g_nextInChain = g_freeUnusedChain;
    g_freeUnusedChain = EncodePointer((void*)FreeUnusedShaders);
    StartRasterizer();
    StartDrawing();
    g_standardTextures = new (g_elementalHeapReference) StandardTextures(g_numStandardTextures, 0);
    Canvas::RegisterClass();
    CreatePointMemory();
    BaseTexture::RegisterClass();
    Texture::RegisterClass();
    CubeTexture::RegisterClass();
    VolumeTexture::RegisterClass();
    ConstantTable::RegisterClass();
    Shader::RegisterClass();
    ShaderBall::RegisterClass();
    Mode::RegisterClass();
    Style::RegisterClass();
    VertexDeclaration::RegisterClass();
    RenderTargetManager::Startup();
    CameraState::RegisterClass();
    Atom::RegisterClass();
    Primitive::RegisterClass();
    IndexedPrimitive::RegisterClass();
    FramePrimitive::RegisterClass();
    ScrollFramePrimitive::RegisterClass();
    ProgressiveIndexedPrimitive::RegisterClass();
    ChunkyPrimitive::RegisterClass();
    SortedPrimitive::RegisterClass();
    TextPrimitive::RegisterClass();
    PatchPrimitive::RegisterClass();
    AtomList::RegisterClass();
    LOD::RegisterClass();
    Element::RegisterClass();
    List::RegisterClass();
    Child::RegisterClass();
    Group::RegisterClass();
    Camera::RegisterClass();
    Instance::RegisterClass();
    Light::RegisterClass();
    LightShaft::RegisterClass();
    LightShaftElement::RegisterClass();
    LightShaftPrimitive::RegisterClass();
    SectorMarkerLight::RegisterClass();
    Root::RegisterClass();
    TonemapControl::RegisterClass();
    TonemapEvent::RegisterClass();
    ElementalConfig::RegisterClass();
    EnvMap::RegisterClass();
    return g_numUsers;
}

// After the last user: signs all classes off, in the opposite order.
// FUNCTION: 0053cc90 ?ReleaseUser@Elemental@@YAHXZ
int ReleaseUser()
{
    if (--g_numUsers == 0)
    {
        EnvMap::UnregisterClass();
        ElementalConfig::UnregisterClass();
        TonemapEvent::UnregisterClass();
        TonemapControl::UnregisterClass();
        Root::UnregisterClass();
        SectorMarkerLight::UnregisterClass();
        LightShaftPrimitive::UnregisterClass();
        LightShaftElement::UnregisterClass();
        LightShaft::UnregisterClass();
        Light::UnregisterClass();
        Instance::UnregisterClass();
        Camera::UnregisterClass();
        Group::UnregisterClass();
        Child::UnregisterClass();
        List::UnregisterClass();
        Element::UnregisterClass();
        LOD::UnregisterClass();
        AtomList::UnregisterClass();
        PatchPrimitive::UnregisterClass();
        TextPrimitive::UnregisterClass();
        SortedPrimitive::UnregisterClass();
        ChunkyPrimitive::UnregisterClass();
        ProgressiveIndexedPrimitive::UnregisterClass();
        ScrollFramePrimitive::UnregisterClass();
        FramePrimitive::UnregisterClass();
        IndexedPrimitive::UnregisterClass();
        Primitive::UnregisterClass();
        Atom::UnregisterClass();
        CameraState::UnregisterClass();
        RenderTargetManager::Shutdown();
        VertexDeclaration::UnregisterClass();
        Style::UnregisterClass();
        Mode::UnregisterClass();
        ShaderBall::UnregisterClass();
        Shader::UnregisterClass();
        ConstantTable::UnregisterClass();
        VolumeTexture::UnregisterClass();
        CubeTexture::UnregisterClass();
        Texture::UnregisterClass();
        BaseTexture::UnregisterClass();
        DeletePointMemory();
        Canvas::UnregisterClass();
        ShutDownDrawing();
        ShutDownRasterizer();
        delete g_standardTextures;
        g_freeUnusedChain = g_nextInChain;
    }
    return g_numUsers;
}

// Reads the settings of the graphics library from global.config.
// FUNCTION: 0053cdd0 ?LoadConfig@Elemental@@YAXXZ
void LoadConfig()
{
    SharedString name("global.config");
    ReleaseConfig();
    if (!g_resourceManager)
        return;
    IO::Resource resource(name.GetText(), 0, 1);
    if (resource.HasData())
    {
        resource.Unknown004899c0(1);
        ErrorList errors;
        g_config = new ConfigHandle;
        *g_config = (ElementalConfig*)CreateFromStream(&resource, &errors, (HandlePool)4, ElementalConfig::s_class);
    }
}

// FUNCTION: 0053cfe0 ?GetConfig@Elemental@@YAPAVElementalConfig@1@XZ
ElementalConfig* GetConfig()
{
    if (g_config)
        return g_config->Get();
    LoadConfig();
    if (g_config)
        return g_config->Get();
    return 0;
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 0053c360 ??0?$Array@PAVBaseTexture@Elemental@@@@QAE@XZ
// INLINE: 0053c490 ??1?$Array@PAVBaseTexture@Elemental@@@@QAE@XZ
// INLINE: 0053c630 ?SetSize@?$Array@PAVBaseTexture@Elemental@@@@QAEXH@Z
// INLINE: 0053c6a0 ?SetSize@?$Array@H@@QAEXH@Z
// INLINE: 0053c7b0 ??1StandardTextures@Elemental@@QAE@XZ
// INLINE: 0053c870 ?Fill@?$Array@PAVBaseTexture@Elemental@@@@QAEXABQAVBaseTexture@Elemental@@H@Z
// INLINE: 0053c900 ?Fill@?$Array@H@@QAEXABHH@Z
// INLINE: 0053c990 ??_GStandardTextures@Elemental@@QAEPAXI@Z
// INLINE: 0053c580 ?Get@?$ObjectHandle@VElementalConfig@Elemental@@@@QBEPAVElementalConfig@Elemental@@XZ
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template Elemental::ElementalConfig* ObjectHandle<Elemental::ElementalConfig>::Get() const;
