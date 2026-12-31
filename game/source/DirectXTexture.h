// Textures with their levels as Direct3D knows them. The names of the classes come from the exe, those of functions and members are ours.
#pragma once

#include "Direct3D.h"
#include "DirectXBuffers.h"

struct Vec4;
namespace IO { class Stream; }

namespace DirectX
{
class DXBaseTexture : public DeferredDeleteable
{
public:
    DXBaseTexture();                                                   // 0x00bccac0
    virtual ~DXBaseTexture();

    // -1 without a texture, for the second one as well.
    virtual int GetDepth() = 0;
    virtual int GetNumLevels() = 0;
    virtual int GetDescription(unsigned level, SurfaceDescription* description) = 0;
    virtual int CreateEmpty(unsigned width, unsigned height, unsigned depth, unsigned numLevels, unsigned long usage, int format,
                            int pool) = 0;
    virtual void Create(IO::Stream* stream, unsigned width, unsigned height, unsigned depth,
                        unsigned numLevels, unsigned long usage, int format, int pool) = 0;
    // Up to the level before lastLevel; -1: all of them.
    virtual void Write(IO::Stream* stream, int format, bool unknown1, int level, int lastLevel) = 0;
    virtual void SetOwner(void* owner) = 0;                            // the name is a guess, no texture does anything here
    virtual int Vf08() = 0;

    int GetWidth();                                                    // 0x00bcc980
    int GetHeight();                                                   // 0x00bcc9b0
    int GetPixelSize();                                                // 0x00bcc9e0
    int GetFormat();                                                   // 0x00bcca10

    // INLINE: 0053a480 ??2DXBaseTexture@DirectX@@SAPAXI@Z
    static void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_rasterizerHeapReference.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    Texture* m_texture;                                                // +0x04
};

class DXTexture : public DXBaseTexture
{
public:
    DXTexture();                                                       // 0x00bcb780
    virtual ~DXTexture();                                              // 0x00bcc390
    virtual int GetDepth();                                            // 0x00bcb7c0
    virtual int GetNumLevels();                                        // 0x00bcb7a0
    virtual int GetDescription(unsigned level, SurfaceDescription* description);   // 0x00bcb760
    virtual int CreateEmpty(unsigned width, unsigned height, unsigned depth, unsigned numLevels, unsigned long usage, int format,
                            int pool);                                 // 0x00bcbb10
    virtual void Create(IO::Stream* stream, unsigned width, unsigned height, unsigned depth,
                        unsigned numLevels, unsigned long usage, int format, int pool);   // 0x00bcbb60
    virtual void Write(IO::Stream* stream, int format, bool unknown1, int level, int lastLevel);   // 0x00bcb7f0
    virtual void SetOwner(void* owner);                                // 0x00bcb7d0
    virtual int Vf08();                                                // 0x00bcb7e0

    // A square of one color.
    void CreateOneColor(unsigned size, const Vec4& color);             // 0x00bcbea0
};

// With a depth.
class DXVolumeTexture : public DXBaseTexture
{
public:
    DXVolumeTexture();                                                 // 0x00bcd180
    virtual ~DXVolumeTexture();                                        // 0x00bcd4e0
    virtual int GetDepth();                                            // 0x00bcd1f0
    virtual int GetNumLevels();                                        // 0x00bcd1d0
    virtual int GetDescription(unsigned level, SurfaceDescription* description);   // 0x00bcd120
    virtual int CreateEmpty(unsigned width, unsigned height, unsigned depth, unsigned numLevels, unsigned long usage, int format,
                            int pool);                                 // 0x00bcd300
    virtual void Create(IO::Stream* stream, unsigned width, unsigned height, unsigned depth,
                        unsigned numLevels, unsigned long usage, int format, int pool);   // 0x00bcd350
    virtual void Write(IO::Stream* stream, int format, bool unknown1, int level, int lastLevel);   // 0x00bcd220
    virtual void SetOwner(void* owner);                                // 0x00bcd1b0
    virtual int Vf08();                                                // 0x00bcd1c0
};

// With the six sides of a cube.
class DXCubeTexture : public DXBaseTexture
{
public:
    DXCubeTexture();                                                   // 0x00bcc470
    virtual ~DXCubeTexture();                                          // 0x00bcc850
    virtual int GetDepth();                                            // 0x00bcc4b0
    virtual int GetNumLevels();                                        // 0x00bcc490
    virtual int GetDescription(unsigned level, SurfaceDescription* description);   // 0x00bcc450
    virtual int CreateEmpty(unsigned width, unsigned height, unsigned depth, unsigned numLevels, unsigned long usage, int format,
                            int pool);                                 // 0x00bcc600
    virtual void Create(IO::Stream* stream, unsigned width, unsigned height, unsigned depth,
                        unsigned numLevels, unsigned long usage, int format, int pool);   // 0x00bcc640
    virtual void Write(IO::Stream* stream, int format, bool unknown1, int level, int lastLevel);   // 0x00bcc4f0
    virtual void SetOwner(void* owner);                                // 0x00bcc4d0
    virtual int Vf08();                                                // 0x00bcc4e0
};
}
