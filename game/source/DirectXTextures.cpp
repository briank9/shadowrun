// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXTextures.cpp - the name is ours, the exe does not give the original one away.
// The functions of the class Rasterizer for textures and for the pictures that are drawn into, at 0x00535540-0x00535b1f in the exe.
#include "Direct3DTools.h"
#include "DirectXTables.h"
#include "GameAssert.h"
#include "Stream.h"

namespace DirectX
{
enum { kUsedAsTarget = 1 };
enum { kSurfaceResource = 1, kTextureResource = 3 };

Texture* g_textures[16];

// What SetRenderTarget (0x00535a00, not in here yet) got last.
extern Surface* g_currentTarget;                                       // 0x010f2ae0
extern Surface* g_currentDepth;                                        // 0x010f2ae4

// Puts a texture into a texture place of the graphics card; does nothing when it is already there.
// FUNCTION: 00535540 ?SetTexture@Rasterizer@DirectX@@UAEHHPAVTexture@2@@Z
int Rasterizer::SetTexture(int place, Texture* texture)
{
    if (g_textures[place] != texture)
    {
        g_textures[place] = texture;
        return m_device->SetTexture(place, texture);
    }
    return 0;
}

// Checks whether the graphics card can draw into a picture of a given format.
// FUNCTION: 00535580 ?CanDrawInto@Rasterizer@DirectX@@UAE_NH@Z
bool Rasterizer::CanDrawInto(int format)
{
    CreationParameters creation;
    m_device->GetCreationParameters(&creation);
    Surface* surface = 0;
    GetBackBuffer(0, 0, &surface);
    SurfaceDescription description;
    surface->GetDescription(&description);
    surface->Release();
    return g_direct3D->CheckFormat(0, creation.m_type, description.m_format, kUsedAsTarget, kSurfaceResource, format) >= 0;
}

// Checks whether the graphics card can use textures of a given format.
// FUNCTION: 00535600 ?SupportsTexture@Rasterizer@DirectX@@UAE_NH@Z
bool Rasterizer::SupportsTexture(int format)
{
    CreationParameters creation;
    m_device->GetCreationParameters(&creation);
    Surface* surface = 0;
    GetBackBuffer(0, 0, &surface);
    SurfaceDescription description;
    surface->GetDescription(&description);
    surface->Release();
    return g_direct3D->CheckFormat(0, creation.m_type, description.m_format, 0, kTextureResource, format) >= 0;
}

// The caller lets go of the picture.
// FUNCTION: 00535680 ?GetRenderTarget@Rasterizer@DirectX@@UAEHPAPAVSurface@2@@Z
int Rasterizer::GetRenderTarget(Surface** surface)
{
    if (g_currentTarget == 0)
    {
        *surface = 0;
        return 0;
    }
    return m_device->GetRenderTarget(0, surface);
}

// Returns the depth surface in use (Direct3D GetDepthStencilSurface), or null while the global value at 0x10f2ae4 is zero.
// FUNCTION: 005356b0 ?GetDepthSurface@Rasterizer@DirectX@@UAEHPAPAVSurface@2@@Z
int Rasterizer::GetDepthSurface(Surface** surface)
{
    if (g_currentDepth == 0)
    {
        *surface = 0;
        return 0;
    }
    return m_device->GetDepthSurface(surface);
}

// Returns the picture that will be shown on the screen, to draw into it.
// FUNCTION: 005356e0 ?GetBackBuffer@Rasterizer@DirectX@@UAEHIHPAPAVSurface@2@@Z
int Rasterizer::GetBackBuffer(unsigned index, int type, Surface** surface) { return m_device->GetBackBuffer(0, index, type, surface); }

// Lets go of a surface of the graphics card, unless it is null.
// FUNCTION: 00535700 ?ReleaseSurface@Rasterizer@DirectX@@UAEHPAVSurface@2@@Z
int Rasterizer::ReleaseSurface(Surface* surface)
{
    if (surface)
        return surface->Release();
    return 0;
}

// FUNCTION: 00535720 ?ClearParts@Rasterizer@DirectX@@UAEXHHPBURect@2@PBUColor@@MH@Z
void Rasterizer::ClearParts(int unknown, int numParts, const Rect* parts, const ::Color* color, float depth, int stencil) {}

// FUNCTION: 00535730 ?Vf5D@Rasterizer@DirectX@@UAEXHHHHHHH@Z
void Rasterizer::Vf5D(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5, int unknown6, int unknown7) {}

// Creates an empty texture on the graphics card.
// FUNCTION: 00535740 ?CreateTexture@Rasterizer@DirectX@@UAEHIIIKHHPAPAVTexture@2@@Z
int Rasterizer::CreateTexture(unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format, int pool,
                              Texture** texture)
{
    int result = m_device->CreateTexture(width, height, numLevels, usage, format, pool, texture, 0);
    if (result != 0 || *texture == 0)
    {
        if (Assert_Message(L"Unable to create a texture %dx%d mips=%d format=%d. hr=%d, *ppTexture=%08x", width, height, numLevels,
                           format, result, *texture))
            __debugbreak();
    }
    return result;
}

// Not made for the PC: always returns the error for a wrong call.
// FUNCTION: 005357b0 ?LoadTexture@Rasterizer@DirectX@@UAEHPAVStream@IO@@IIIKHHPAPAVTexture@2@@Z
int Rasterizer::LoadTexture(IO::Stream* stream, unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format,
                            int pool, Texture** texture)
{
    return kInvalidCall;
}

// Takes a texture out of use and lets go of it, unless it is null.
// FUNCTION: 005357d0 ?ReleaseTexture@Rasterizer@DirectX@@UAEHPAVTexture@2@@Z
int Rasterizer::ReleaseTexture(Texture* texture)
{
    if (!texture)
        return 0;
    RemoveTexture(texture);
    return texture->Release();
}

// Creates a cube texture on the graphics card (Direct3D CreateCubeTexture).
// FUNCTION: 00535800 ?CreateCubeTexture@Rasterizer@DirectX@@UAEHIIKHHPAPAVTexture@2@@Z
int Rasterizer::CreateCubeTexture(unsigned size, unsigned numLevels, unsigned long usage, int format, int pool, Texture** texture)
{
    return m_device->CreateCubeTexture(size, numLevels, usage, format, pool, texture, 0);
}

// Not made for the PC: always returns the error for a wrong call.
// FUNCTION: 00535830 ?LoadCubeTexture@Rasterizer@DirectX@@UAEHPAVStream@IO@@IIKHHPAPAVTexture@2@@Z
int Rasterizer::LoadCubeTexture(IO::Stream* stream, unsigned size, unsigned numLevels, unsigned long usage, int format, int pool,
                                Texture** texture)
{
    return kInvalidCall;
}

// g_textures keeps the texture. As its places are empty for the graphics card then, SetTexture leaves out a new texture that
// gets the same address.
// FUNCTION: 00535840 ?ReleaseCubeTexture@Rasterizer@DirectX@@UAEHPAVTexture@2@@Z
int Rasterizer::ReleaseCubeTexture(Texture* texture)
{
    if (!texture)
        return 0;
    for (int i = 0; i < 16; ++i)
    {
        if (g_textures[i] == texture)
            m_device->SetTexture(i, 0);
    }
    return texture->Release();
}

// Creates a texture with three dimensions on the graphics card (Direct3D CreateVolumeTexture).
// FUNCTION: 00535890 ?CreateVolumeTexture@Rasterizer@DirectX@@UAEHIIIIKHHPAPAVTexture@2@@Z
int Rasterizer::CreateVolumeTexture(unsigned width, unsigned height, unsigned depth, unsigned numLevels, unsigned long usage,
                                    int format, int pool, Texture** texture)
{
    return m_device->CreateVolumeTexture(width, height, depth, numLevels, usage, format, pool, texture, 0);
}

// Not made for the PC: always returns the error for a wrong call.
// FUNCTION: 005358d0 ?LoadVolumeTexture@Rasterizer@DirectX@@UAEHPAVStream@IO@@IIIIKHHPAPAVTexture@2@@Z
int Rasterizer::LoadVolumeTexture(IO::Stream* stream, unsigned width, unsigned height, unsigned depth, unsigned numLevels,
                                  unsigned long usage, int format, int pool, Texture** texture)
{
    return kInvalidCall;
}

// Leaves g_textures alone as well.
// FUNCTION: 005358e0 ?ReleaseVolumeTexture@Rasterizer@DirectX@@UAEHPAVTexture@2@@Z
int Rasterizer::ReleaseVolumeTexture(Texture* texture)
{
    if (!texture)
        return 0;
    for (int i = 0; i < 16; ++i)
    {
        if (g_textures[i] == texture)
            m_device->SetTexture(i, 0);
    }
    return texture->Release();
}

// Takes a texture out of all texture places of the graphics card.
// FUNCTION: 00535930 ?RemoveTexture@Rasterizer@DirectX@@UAEXPAVTexture@2@@Z
void Rasterizer::RemoveTexture(Texture* texture)
{
    for (int i = 0; i < 16; ++i)
    {
        if (g_textures[i] == texture)
        {
            m_device->SetTexture(i, 0);
            g_textures[i] = 0;
        }
    }
}

// Makes a texture from a picture file on the disk and changes its size and format on the way.
// FUNCTION: 00535980 ?LoadPicture@Rasterizer@DirectX@@UAEHPBDIIIKHHKKKPAXPAPAVTexture@2@@Z
int Rasterizer::LoadPicture(const char* file, unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format,
                            int pool, unsigned long filter, unsigned long levelFilter, unsigned long colorKey, void* information,
                            Texture** texture)
{
    return D3DXCreateTextureFromFileExA(m_device, file, width, height, numLevels, usage, format, pool, filter, levelFilter, colorKey,
                                        information, 0, texture);
}

// FUNCTION: 005359d0 ?Vf04@Rasterizer@DirectX@@UAEXH@Z
void Rasterizer::Vf04(int unknown) {}

// Loads a texture from a picture file that is already in memory.
// FUNCTION: 00535a60 ?LoadPictureFromMemory@Rasterizer@DirectX@@UAEHPAVStream@IO@@IIIKHHKKKPAXPAPAVTexture@2@@Z
int Rasterizer::LoadPictureFromMemory(IO::Stream* stream, unsigned width, unsigned height, unsigned numLevels, unsigned long usage,
                                      int format, int pool, unsigned long filter, unsigned long levelFilter,
                                      unsigned long colorKey, void* information, Texture** texture)
{
    return D3DXCreateTextureFromFileInMemoryEx(m_device, stream->GetCurrent(), stream->GetRemaining(), width, height, numLevels,
                                               usage, format, pool, filter, levelFilter, colorKey, information, 0, texture);
}

// Turns a texture into a picture file and writes it from the beginning of the stream. Writes nothing when that fails.
// FUNCTION: 00535ac0 ?SavePicture@Rasterizer@DirectX@@UAEHPAVStream@IO@@HPAVTexture@2@@Z
int Rasterizer::SavePicture(IO::Stream* stream, int format, Texture* texture)
{
    DataBlock* block;
    int result = D3DXSaveTextureToFileInMemory(&block, format, texture, 0);
    if (result >= 0)
    {
        stream->Rewind();
        stream->WriteBytes(block->GetData(), block->GetSize());
    }
    return result;
}
}
