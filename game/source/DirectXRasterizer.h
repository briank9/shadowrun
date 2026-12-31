// The layer between the game and Direct3D. The name of the class comes from the exe, those of its functions and members are ours.
// Elemental::RasterizerElemental derives from it, and from that one PC::RasterizerPC9.
#pragma once

#include "Direct3D.h"
#include "GameMemory.h"

class ErrorList;
struct Color;
class SharedString;
namespace IO { class Stream; }

namespace DirectX
{
class DynamicVB;
class Effect;
struct DynamicBuffers;
struct VertexFormat;
class StaticVB;
struct BufferTable;
struct DynamicBufferTable;

enum { kInvalidCall = 0x8876086c, kFailed = 0x80004005 };              // error numbers of Direct3D and Windows
enum ShaderKind { kVertexShader = 0, kPixelShader = 2 };

class Rasterizer
{
public:
    Rasterizer(int unknown, bool startsDirect3D);                      // 0x00534900

    // Whether the graphics card can use this kind of shader, see ShaderKind.
    virtual bool SupportsShader(int kind);                             // 0x00531fd0
    virtual void Shutdown();                                           // 0x00534d40
    virtual void ReleaseDynamicBuffers();                              // 0x00533a30  before the graphics card is reset
    virtual ~Rasterizer();                                             // 0x00534f50
    virtual void Vf04(int unknown);                                    // 0x005359d0
    // Writes what is on the screen into a file.
    // INLINE: 00534a20 ?SaveScreen@Rasterizer@DirectX@@UAEHPBDHPBURect@2@@Z
    virtual int SaveScreen(const char* file, int format, const Rect* part) { return kInvalidCall; }
    // Textures from picture files, and back.
    virtual int LoadPicture(const char* file, unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format,
                            int pool, unsigned long filter, unsigned long levelFilter, unsigned long colorKey, void* information,
                            Texture** texture);                        // 0x00535980
    // The file is in memory already.
    virtual int LoadPictureFromMemory(IO::Stream* stream, unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format,
                            int pool, unsigned long filter, unsigned long levelFilter, unsigned long colorKey, void* information,
                            Texture** texture);                        // 0x00535a60
    virtual int SavePicture(IO::Stream* stream, int format, Texture* texture);   // 0x00535ac0
    // Takes all textures, buffers and shaders off the graphics card.
    virtual void ReleaseAll();                                         // 0x00531090
    virtual void ForgetShaderSupport();                                // 0x00531fa0  SupportsShader finds it out again
    // INLINE: 004079f0 ?Vf0B@Rasterizer@DirectX@@UAEHXZ
    virtual int Vf0B() { return 0; }
    // INLINE: 00407a00 ?Vf0C@Rasterizer@DirectX@@UAEXH@Z
    virtual void Vf0C(int unknown) {}
    // INLINE: 00407a10 ?Vf0D@Rasterizer@DirectX@@UAE_NH@Z
    virtual bool Vf0D(int unknown) { return false; }
    virtual int CreateStandardTextures() = 0;
    virtual int GetBackBuffer(unsigned index, int type, Surface** surface);   // 0x005356e0
    // INLINE: 00407a20 ?Vf10@Rasterizer@DirectX@@UAEXH@Z
    virtual void Vf10(int unknown) {}
    // INLINE: 00407a40 ?Vf11@Rasterizer@DirectX@@UAEHHHH@Z
    virtual int Vf11(int unknown1, int unknown2, int unknown3) { return kInvalidCall; }
    // INLINE: 00407a30 ?Vf12@Rasterizer@DirectX@@UAEHHH@Z
    virtual int Vf12(int unknown1, int unknown2) { return kInvalidCall; }
    // INLINE: 00407a50 ?Vf13@Rasterizer@DirectX@@UAEHH@Z
    virtual int Vf13(int unknown) { return kInvalidCall; }
    // INLINE: 00407a60 ?Vf14@Rasterizer@DirectX@@UAEHHHHHH@Z
    virtual int Vf14(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5) { return kInvalidCall; }
    // INLINE: 00407a70 ?Vf15@Rasterizer@DirectX@@UAEHH@Z
    virtual int Vf15(int unknown) { return kInvalidCall; }
    // INLINE: 00407a80 ?Vf16@Rasterizer@DirectX@@UAEHHH@Z
    virtual int Vf16(int unknown1, int unknown2) { return kInvalidCall; }
    // INLINE: 00407a90 ?Vf17@Rasterizer@DirectX@@UAEHH@Z
    virtual int Vf17(int unknown) { return kInvalidCall; }
    // INLINE: 00407aa0 ?Vf18@Rasterizer@DirectX@@UAEHHH@Z
    virtual int Vf18(int unknown1, int unknown2) { return kInvalidCall; }
    virtual void BeginScene();                                          // 0x005311f0
    virtual void EndScene();                                           // 0x00531200
    virtual int GetPresentInterval() = 0;
    // What has a value is cleared. Without parts the whole picture.
    virtual void Clear(const unsigned long* color, const float* depth, const unsigned long* stencil, const Rect* parts,
                       unsigned long numParts);                        // 0x00531250
    virtual void Present(int unknown);                                 // 0x00531ff0
    // Both create a buffer; the first one fills it from the file, too.
    virtual int LoadVertexBuffer(IO::Stream* stream, unsigned size, unsigned long usage, int pool, Buffer** buffer);   // 0x005320d0
    virtual int CreateVertexBuffer(unsigned size, unsigned long usage, int pool, Buffer** buffer);   // 0x00531450
    virtual int ReleaseVertexBuffer(Buffer* buffer);                   // 0x00531480
    virtual int LoadIndexBuffer(IO::Stream* stream, unsigned size, unsigned long usage, int format, int pool, Buffer** buffer); // 0x005314c0
    virtual int CreateIndexBuffer(unsigned size, unsigned long usage, int format, int pool, Buffer** buffer);   // 0x00531490
    virtual int ReleaseIndexBuffer(Buffer* buffer);                    // 0x005314d0
    // firstVertex is added to all numbers of corner points.
    virtual int SetIndexBuffer(Buffer* buffer, int firstVertex);       // 0x005314e0
    // Up to four, the first empty one ends the list.
    virtual int SetVertexBuffers(StaticVB** buffers);                  // 0x005313a0
    virtual int SetVertexBuffer(int slot, Buffer* buffer, unsigned vertexSize);   // 0x00532090
    // The first argument is the type of the shapes. The last one is their number for the first and the second function.
    virtual int DrawVertices(int type, int firstVertex, int count);    // 0x00532040
    virtual int DrawTriangles(int type, int firstVertex, int numVertices, int firstIndex, int count);   // 0x00532010
    virtual int DrawFromMemory(int type, unsigned count, const void* vertices, int vertexSize);   // 0x00532060
    // Gives out memory for corner points, which are drawn at the end.
    // INLINE: 00534a30 ?BeginVertices@Rasterizer@DirectX@@UAEHHHHPAPAX@Z
    virtual int BeginVertices(int type, int count, int vertexSize, void** memory) { return kFailed; }
    // INLINE: 00534a40 ?EndVertices@Rasterizer@DirectX@@UAEHXZ
    virtual int EndVertices() { return kFailed; }
    // INLINE: 00407ab0 ?Vf2C@Rasterizer@DirectX@@UAEHHHH@Z
    virtual int Vf2C(int type, int unknown, int count) { return kFailed; }
    // INLINE: 00407ac0 ?Vf2D@Rasterizer@DirectX@@UAEHHHHH@Z
    virtual int Vf2D(int type, int unknown1, int unknown2, int count) { return kFailed; }
    virtual int SetRenderState(int state, unsigned long value);        // 0x005312f0
    virtual unsigned long GetRenderState(unsigned long state);         // 0x00531310
    virtual int SetSamplerState(int place, int state, unsigned long value);   // 0x00531330
    virtual unsigned long GetSamplerState(int place, unsigned long state);    // 0x00531350
    virtual int SetClipPlane(int index, const float* plane);           // 0x00531380
    virtual int SetTexture(int place, Texture* texture);                 // 0x00535540
    virtual int LoadTexture(IO::Stream* stream, unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format,
                            int pool, Texture** texture);              // 0x005357b0
    virtual int CreateTexture(unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format, int pool,
                              Texture** texture);                      // 0x00535740
    virtual int ReleaseTexture(Texture* texture);                      // 0x005357d0
    virtual int LoadCubeTexture(IO::Stream* stream, unsigned size, unsigned numLevels, unsigned long usage, int format, int pool,
                                Texture** texture);                    // 0x00535830
    virtual int CreateCubeTexture(unsigned size, unsigned numLevels, unsigned long usage, int format, int pool, Texture** texture);   // 0x00535800
    virtual int ReleaseCubeTexture(Texture* texture);                  // 0x00535840
    virtual int LoadVolumeTexture(IO::Stream* stream, unsigned width, unsigned height, unsigned depth, unsigned numLevels,
                                  unsigned long usage, int format, int pool, Texture** texture); // 0x005358d0
    virtual int CreateVolumeTexture(unsigned width, unsigned height, unsigned depth, unsigned numLevels, unsigned long usage,
                                    int format, int pool, Texture** texture);   // 0x00535890
    virtual int ReleaseVolumeTexture(Texture* texture);                // 0x005358e0
    // Out of all places where it is set.
    virtual void RemoveTexture(Texture* texture);                      // 0x00535930
    // The best version that the card knows, such as "vs_2_0". atLeast1: "vs_1_1" for a card without such shaders.
    virtual const char* GetVertexShaderVersion(bool atLeast1);         // 0x00536b40
    virtual const char* GetPixelShaderVersion(bool atLeast1);          // 0x00536b80
    virtual bool SupportsVersion(const SharedString& version);         // 0x00537620
    virtual int CreateVertexShader(int unknown1, const void* code, VertexShader** shader, int unknown2);   // 0x00536c20
    virtual int ReleaseVertexShader(VertexShader* shader);             // 0x00536c40
    virtual int SetVertexShader(VertexShader* shader);                 // 0x00536c70
    virtual int SetVertexShaderConstants(int first, const float* values, int count);   // 0x00536c90
    virtual int CreatePixelShader(const void* code, PixelShader** shader);   // 0x00536cb0
    virtual int ReleasePixelShader(PixelShader* shader);               // 0x00536cd0
    virtual int SetPixelShader(PixelShader* shader);                   // 0x00536d00
    virtual int SetPixelShaderConstants(int first, const float* values, int count);   // 0x00536d20
    virtual int CreateVertexLayout(VertexFormat* format, VertexLayout** layout);   // 0x005373c0
    virtual int ReleaseVertexLayout(VertexLayout* layout);             // 0x00536d40
    virtual int SetVertexLayout(VertexLayout* layout);                 // 0x00536d70
    virtual int Vf4C(int unknown) = 0;
    virtual int ReleaseEffectPool();                                   // 0x00536bc0
    virtual int CreateEffect(const void* code, unsigned size, unsigned long flags, Effect** effect);   // 0x00536ec0
    virtual int ReleaseEffect(Effect* effect);                        // 0x00536f70
    // From the source text. detail: 0 is the best one, 2 the fast one.
    virtual int CompileEffect(const char* file, unsigned long flags, const char* unknown, DriverObject** code, int detail,
                              int unknown2);                           // 0x00537c20
    virtual int GetEffectFlags() = 0;                                  // the name is a guess
    virtual int SetScissorRect(const Rect* part);                      // 0x005313e0
    virtual int Vf53();                                                // 0x00531400
    virtual int SetViewport(const Viewport* viewport);                 // 0x00531410
    virtual int GetViewport(Viewport* viewport);                       // 0x00531430
    virtual int GetRenderTarget(Surface** surface);                    // 0x00535680
    virtual int GetDepthSurface(Surface** surface);                    // 0x005356b0
    virtual int ReleaseSurface(Surface* surface);                      // 0x00535700
    virtual void SetRenderTarget(Surface* target, Surface* depth, unsigned index, unsigned unknown);   // 0x00535a00
    virtual int FillSurface(Surface* surface, unsigned long color) = 0;
    // Copies the picture that is drawn into to a texture.
    // INLINE: 00534a50 ?CopyTarget@Rasterizer@DirectX@@UAEHHPAVTexture@2@PBURect@2@HHPBUColor@@MHH@Z
    virtual int CopyTarget(int unknown1, Texture* texture, const Rect* part, int unknown2, int unknown3, const ::Color* color,
                           float depth, int unknown4, int unknown5)
    {
        return 0;
    }
    // Clears only these parts, in versions that can do it.
    virtual void ClearParts(int unknown, int numParts, const Rect* parts, const ::Color* color, float depth, int stencil); // 0x00535720
    virtual void Vf5D(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5, int unknown6, int unknown7); // 0x00535730
    virtual bool CanDrawInto(int format);                              // 0x00535580
    virtual bool SupportsTexture(int format);                          // 0x00535600
    virtual StaticVB* GetScreenQuad() const { return m_screenQuad; }   // 0x00407ad0

    // A buffer with room for that many corner points. The four buffers of a size take turns.
    DynamicVB* GetDynamicBuffer(unsigned short numVertices, unsigned char vertexSize);   // 0x00534b00
    // Keeps it until the shutdown and returns its number. The type of the buffers is a guess, as they are never read.
    int KeepBuffer(StaticVB* buffer);                    // 0x00534cd0
    // For drawing over the whole picture.
    void CreateScreenQuad();                                           // 0x00bceb90

    Direct3DDevice*     m_device;                                      // +0x04
    int                 m_firstVertex;                                 // +0x08  goes with the index buffer in use
    bool                m_isShutDown;                                  // +0x0c
    int                 m_unknown10;                                   // +0x10
    DynamicBufferTable* m_dynamicBuffers;                              // +0x14  by the size of a corner point
    BufferTable*      m_buffers;                                   // +0x18
    DriverObject*       m_effectPool;                                  // +0x1c
    StaticVB*           m_screenQuad;                                  // +0x20  four corner points, for drawing over the whole picture
};
extern Rasterizer* g_rasterizer;                                       // 0x0127967c
}

extern HeapReference g_rasterizerHeapReference;                        // 0x0127968c
