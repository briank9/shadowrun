// A drawing layer that draws nothing, for a server without a picture. The name of the class comes from the exe.
#pragma once

#include "RasterizerPC9.h"
#include "Stream.h"

namespace PC
{
class NullRasterizer : public RasterizerPC9
{
public:
    static NullRasterizer* Create(void* window);                       // 0x00407af0

    NullRasterizer(void* window);
    virtual ~NullRasterizer();                                         // 0x00407ae0

    // INLINE: 00407c10 ?Shutdown@NullRasterizer@PC@@UAEXXZ
    virtual void Shutdown() {}
    // INLINE: 00407c20 ?ForgetShaderSupport@NullRasterizer@PC@@UAEXXZ
    virtual void ForgetShaderSupport() {}
    // INLINE: 00407c30 ?GetPresentInterval@NullRasterizer@PC@@UAEHXZ
    virtual int GetPresentInterval() { return 0; }
    // INLINE: 00407c70 ?Vf4C@NullRasterizer@PC@@UAEHH@Z
    virtual int Vf4C(int unknown) { return 1; }
    // INLINE: 00407c90 ?BeginVertices@NullRasterizer@PC@@UAEHHHHPAPAX@Z
    virtual int BeginVertices(int type, int count, int vertexSize, void** memory) { return 1; }
    // INLINE: 00407ca0 ?EndVertices@NullRasterizer@PC@@UAEHXZ
    virtual int EndVertices() { return 1; }
    // INLINE: 00407cb0 ?CreateStandardTextures@NullRasterizer@PC@@UAEHXZ
    virtual int CreateStandardTextures() { return 1; }
    // INLINE: 00407cc0 ?SupportsShader@NullRasterizer@PC@@UAE_NH@Z
    virtual bool SupportsShader(int kind) { return false; }
    // INLINE: 00407cd0 ?Vf04@NullRasterizer@PC@@UAEXH@Z
    virtual void Vf04(int unknown) {}
    // INLINE: 00407ce0 ?LoadPicture@NullRasterizer@PC@@UAEHPBDIIIKHHKKKPAXPAPAVTexture@DirectX@@@Z
    virtual int LoadPicture(const char* file, unsigned width, unsigned height, unsigned numLevels, unsigned long usage,
                            int format, int pool, unsigned long filter, unsigned long levelFilter, unsigned long colorKey,
                            void* information, DirectX::Texture** texture)
    {
        return 1;
    }
    // INLINE: 00407cf0 ?LoadPictureFromMemory@NullRasterizer@PC@@UAEHPAVStream@IO@@IIIKHHKKKPAXPAPAVTexture@DirectX@@@Z
    virtual int LoadPictureFromMemory(IO::Stream* stream, unsigned width, unsigned height, unsigned numLevels,
                                      unsigned long usage, int format, int pool, unsigned long filter,
                                      unsigned long levelFilter, unsigned long colorKey, void* information, DirectX::Texture** texture)
    {
        return 1;
    }
    // INLINE: 00407d00 ?SavePicture@NullRasterizer@PC@@UAEHPAVStream@IO@@HPAVTexture@DirectX@@@Z
    virtual int SavePicture(IO::Stream* stream, int format, DirectX::Texture* texture) { return 1; }
    // INLINE: 00407d10 ?ReleaseAll@NullRasterizer@PC@@UAEXXZ
    virtual void ReleaseAll() {}
    // INLINE: 00407d20 ?GetBackBuffer@NullRasterizer@PC@@UAEHIHPAPAVSurface@DirectX@@@Z
    virtual int GetBackBuffer(unsigned index, int type, DirectX::Surface** surface) { return 1; }
    // INLINE: 00407d30 ?BeginScene@NullRasterizer@PC@@UAEXXZ
    virtual void BeginScene() {}
    // INLINE: 00407d40 ?EndScene@NullRasterizer@PC@@UAEXXZ
    virtual void EndScene() {}
    // INLINE: 00407d50 ?Clear@NullRasterizer@PC@@UAEXPBKPBM0PBURect@DirectX@@K@Z
    virtual void Clear(const unsigned long* color, const float* depth, const unsigned long* stencil, const DirectX::Rect* parts,
                       unsigned long numParts)
    {
    }
    // INLINE: 00407d60 ?Present@NullRasterizer@PC@@UAEXH@Z
    virtual void Present(int unknown) {}
    // INLINE: 00407d70 ?CreateVertexBuffer@NullRasterizer@PC@@UAEHIKHPAPAVBuffer@DirectX@@@Z
    virtual int CreateVertexBuffer(unsigned size, unsigned long usage, int pool, DirectX::Buffer** buffer) { return 1; }
    // Makes no buffer, but skips its data in the file, so that what follows can be read.
    // INLINE: 00407d80 ?LoadVertexBuffer@NullRasterizer@PC@@UAEHPAVStream@IO@@IKHPAPAVBuffer@DirectX@@@Z
    virtual int LoadVertexBuffer(IO::Stream* stream, unsigned size, unsigned long usage, int pool, DirectX::Buffer** buffer)
    {
        stream->Skip(size);
        return 1;
    }
    // INLINE: 00407db0 ?ReleaseVertexBuffer@NullRasterizer@PC@@UAEHPAVBuffer@DirectX@@@Z
    virtual int ReleaseVertexBuffer(DirectX::Buffer* buffer) { return 1; }
    // INLINE: 00407dc0 ?CreateIndexBuffer@NullRasterizer@PC@@UAEHIKHHPAPAVBuffer@DirectX@@@Z
    virtual int CreateIndexBuffer(unsigned size, unsigned long usage, int format, int pool, DirectX::Buffer** buffer) { return 1; }
    // INLINE: 00407dd0 ?LoadIndexBuffer@NullRasterizer@PC@@UAEHPAVStream@IO@@IKHHPAPAVBuffer@DirectX@@@Z
    virtual int LoadIndexBuffer(IO::Stream* stream, unsigned size, unsigned long usage, int format, int pool,
                                DirectX::Buffer** buffer)
    {
        return 1;
    }
    // INLINE: 00407de0 ?ReleaseIndexBuffer@NullRasterizer@PC@@UAEHPAVBuffer@DirectX@@@Z
    virtual int ReleaseIndexBuffer(DirectX::Buffer* buffer) { return 1; }
    // INLINE: 00407df0 ?SetIndexBuffer@NullRasterizer@PC@@UAEHPAVBuffer@DirectX@@H@Z
    virtual int SetIndexBuffer(DirectX::Buffer* buffer, int firstVertex) { return 1; }
    // INLINE: 00407e00 ?SetVertexBuffers@NullRasterizer@PC@@UAEHPAPAVStaticVB@DirectX@@@Z
    virtual int SetVertexBuffers(DirectX::StaticVB** buffers) { return 1; }
    // INLINE: 00407e10 ?SetVertexBuffer@NullRasterizer@PC@@UAEHHPAVBuffer@DirectX@@I@Z
    virtual int SetVertexBuffer(int slot, DirectX::Buffer* buffer, unsigned vertexSize) { return 1; }
    // INLINE: 00407e20 ?DrawVertices@NullRasterizer@PC@@UAEHHHH@Z
    virtual int DrawVertices(int type, int firstVertex, int count) { return 1; }
    // INLINE: 00407e30 ?DrawTriangles@NullRasterizer@PC@@UAEHHHHHH@Z
    virtual int DrawTriangles(int type, int firstVertex, int numVertices, int firstIndex, int count) { return 1; }
    // INLINE: 00407e40 ?SetRenderState@NullRasterizer@PC@@UAEHHK@Z
    virtual int SetRenderState(int state, unsigned long value) { return 1; }
    // INLINE: 00407e50 ?GetRenderState@NullRasterizer@PC@@UAEKK@Z
    virtual unsigned long GetRenderState(unsigned long state) { return 1; }
    // INLINE: 00407e60 ?SetSamplerState@NullRasterizer@PC@@UAEHHHK@Z
    virtual int SetSamplerState(int place, int state, unsigned long value) { return 1; }
    // INLINE: 00407e70 ?GetSamplerState@NullRasterizer@PC@@UAEKHK@Z
    virtual unsigned long GetSamplerState(int place, unsigned long state) { return 1; }
    // INLINE: 00407e80 ?SetClipPlane@NullRasterizer@PC@@UAEHHPBM@Z
    virtual int SetClipPlane(int index, const float* plane) { return 1; }
    // INLINE: 00407e90 ?SetTexture@NullRasterizer@PC@@UAEHHPAVTexture@DirectX@@@Z
    virtual int SetTexture(int place, DirectX::Texture* texture) { return 1; }
    // INLINE: 00407ea0 ?CreateTexture@NullRasterizer@PC@@UAEHIIIKHHPAPAVTexture@DirectX@@@Z
    virtual int CreateTexture(unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format, int pool,
                              DirectX::Texture** texture)
    {
        return 1;
    }
    // INLINE: 00407eb0 ?LoadTexture@NullRasterizer@PC@@UAEHPAVStream@IO@@IIIKHHPAPAVTexture@DirectX@@@Z
    virtual int LoadTexture(IO::Stream* stream, unsigned width, unsigned height, unsigned numLevels, unsigned long usage,
                            int format, int pool, DirectX::Texture** texture)
    {
        return 1;
    }
    // INLINE: 00407ec0 ?ReleaseTexture@NullRasterizer@PC@@UAEHPAVTexture@DirectX@@@Z
    virtual int ReleaseTexture(DirectX::Texture* texture) { return 1; }
    // INLINE: 00407ed0 ?CreateCubeTexture@NullRasterizer@PC@@UAEHIIKHHPAPAVTexture@DirectX@@@Z
    virtual int CreateCubeTexture(unsigned size, unsigned numLevels, unsigned long usage, int format, int pool,
                                  DirectX::Texture** texture)
    {
        return 1;
    }
    // INLINE: 00407ee0 ?LoadCubeTexture@NullRasterizer@PC@@UAEHPAVStream@IO@@IIKHHPAPAVTexture@DirectX@@@Z
    virtual int LoadCubeTexture(IO::Stream* stream, unsigned size, unsigned numLevels, unsigned long usage, int format, int pool,
                                DirectX::Texture** texture)
    {
        return 1;
    }
    // INLINE: 00407ef0 ?ReleaseCubeTexture@NullRasterizer@PC@@UAEHPAVTexture@DirectX@@@Z
    virtual int ReleaseCubeTexture(DirectX::Texture* texture) { return 1; }
    // INLINE: 00407f00 ?CreateVolumeTexture@NullRasterizer@PC@@UAEHIIIIKHHPAPAVTexture@DirectX@@@Z
    virtual int CreateVolumeTexture(unsigned width, unsigned height, unsigned depth, unsigned numLevels, unsigned long usage,
                                    int format, int pool, DirectX::Texture** texture)
    {
        return 1;
    }
    // INLINE: 00407f10 ?LoadVolumeTexture@NullRasterizer@PC@@UAEHPAVStream@IO@@IIIIKHHPAPAVTexture@DirectX@@@Z
    virtual int LoadVolumeTexture(IO::Stream* stream, unsigned width, unsigned height, unsigned depth, unsigned numLevels,
                                  unsigned long usage, int format, int pool, DirectX::Texture** texture)
    {
        return 1;
    }
    // INLINE: 00407f20 ?ReleaseVolumeTexture@NullRasterizer@PC@@UAEHPAVTexture@DirectX@@@Z
    virtual int ReleaseVolumeTexture(DirectX::Texture* texture) { return 1; }
    // INLINE: 00407f30 ?RemoveTexture@NullRasterizer@PC@@UAEXPAVTexture@DirectX@@@Z
    virtual void RemoveTexture(DirectX::Texture* texture) {}
    // INLINE: 00407f40 ?GetVertexShaderVersion@NullRasterizer@PC@@UAEPBD_N@Z
    virtual const char* GetVertexShaderVersion(bool atLeast1) { return ""; }
    // INLINE: 00407f50 ?GetPixelShaderVersion@NullRasterizer@PC@@UAEPBD_N@Z
    virtual const char* GetPixelShaderVersion(bool atLeast1) { return ""; }
    // INLINE: 00407f60 ?SupportsVersion@NullRasterizer@PC@@UAE_NABVSharedString@@@Z
    virtual bool SupportsVersion(const SharedString& version) { return false; }
    // INLINE: 00407f70 ?CreateVertexShader@NullRasterizer@PC@@UAEHHPBXPAPAVVertexShader@DirectX@@H@Z
    virtual int CreateVertexShader(int unknown1, const void* code, DirectX::VertexShader** shader, int unknown2) { return 1; }
    // INLINE: 00407f80 ?ReleaseVertexShader@NullRasterizer@PC@@UAEHPAVVertexShader@DirectX@@@Z
    virtual int ReleaseVertexShader(DirectX::VertexShader* shader) { return 1; }
    // INLINE: 00407f90 ?SetVertexShader@NullRasterizer@PC@@UAEHPAVVertexShader@DirectX@@@Z
    virtual int SetVertexShader(DirectX::VertexShader* shader) { return 1; }
    // INLINE: 00407fa0 ?SetVertexShaderConstants@NullRasterizer@PC@@UAEHHPBMH@Z
    virtual int SetVertexShaderConstants(int first, const float* values, int count) { return 1; }
    // INLINE: 00407fb0 ?CreatePixelShader@NullRasterizer@PC@@UAEHPBXPAPAVPixelShader@DirectX@@@Z
    virtual int CreatePixelShader(const void* code, DirectX::PixelShader** shader) { return 1; }
    // INLINE: 00407fc0 ?ReleasePixelShader@NullRasterizer@PC@@UAEHPAVPixelShader@DirectX@@@Z
    virtual int ReleasePixelShader(DirectX::PixelShader* shader) { return 1; }
    // INLINE: 00407fd0 ?SetPixelShader@NullRasterizer@PC@@UAEHPAVPixelShader@DirectX@@@Z
    virtual int SetPixelShader(DirectX::PixelShader* shader) { return 1; }
    // INLINE: 00407fe0 ?SetPixelShaderConstants@NullRasterizer@PC@@UAEHHPBMH@Z
    virtual int SetPixelShaderConstants(int first, const float* values, int count) { return 1; }
    // INLINE: 00407ff0 ?CreateVertexLayout@NullRasterizer@PC@@UAEHPAUVertexFormat@DirectX@@PAPAVVertexLayout@4@@Z
    virtual int CreateVertexLayout(DirectX::VertexFormat* format, DirectX::VertexLayout** layout) { return 1; }
    // INLINE: 00408000 ?ReleaseVertexLayout@NullRasterizer@PC@@UAEHPAVVertexLayout@DirectX@@@Z
    virtual int ReleaseVertexLayout(DirectX::VertexLayout* layout) { return 1; }
    // INLINE: 00408010 ?SetVertexLayout@NullRasterizer@PC@@UAEHPAVVertexLayout@DirectX@@@Z
    virtual int SetVertexLayout(DirectX::VertexLayout* layout) { return 1; }
    // INLINE: 00408020 ?ReleaseEffectPool@NullRasterizer@PC@@UAEHXZ
    virtual int ReleaseEffectPool() { return 1; }
    // INLINE: 00408030 ?CreateEffect@NullRasterizer@PC@@UAEHPBXIKPAPAVEffect@DirectX@@@Z
    virtual int CreateEffect(const void* code, unsigned size, unsigned long flags, DirectX::Effect** effect) { return 1; }
    // INLINE: 00408040 ?ReleaseEffect@NullRasterizer@PC@@UAEHPAVEffect@DirectX@@@Z
    virtual int ReleaseEffect(DirectX::Effect* effect) { return 1; }
    // INLINE: 00408050 ?CompileEffect@NullRasterizer@PC@@UAEHPBDK0PAPAVDriverObject@DirectX@@HH@Z
    virtual int CompileEffect(const char* file, unsigned long flags, const char* unknown, DirectX::DriverObject** code,
                              int detail, int unknown2)
    {
        return 1;
    }
    // INLINE: 00408060 ?GetEffectFlags@NullRasterizer@PC@@UAEHXZ
    virtual int GetEffectFlags() { return 0; }
    // INLINE: 00408070 ?SetScissorRect@NullRasterizer@PC@@UAEHPBURect@DirectX@@@Z
    virtual int SetScissorRect(const DirectX::Rect* part) { return 1; }
    // INLINE: 00408080 ?Vf53@NullRasterizer@PC@@UAEHXZ
    virtual int Vf53() { return 1; }
    // INLINE: 00408090 ?SetViewport@NullRasterizer@PC@@UAEHPBUViewport@DirectX@@@Z
    virtual int SetViewport(const DirectX::Viewport* viewport) { return 1; }
    // INLINE: 004080a0 ?GetViewport@NullRasterizer@PC@@UAEHPAUViewport@DirectX@@@Z
    virtual int GetViewport(DirectX::Viewport* viewport) { return 1; }
    // INLINE: 004080b0 ?GetRenderTarget@NullRasterizer@PC@@UAEHPAPAVSurface@DirectX@@@Z
    virtual int GetRenderTarget(DirectX::Surface** surface) { return 1; }
    // INLINE: 004080c0 ?GetDepthSurface@NullRasterizer@PC@@UAEHPAPAVSurface@DirectX@@@Z
    virtual int GetDepthSurface(DirectX::Surface** surface) { return 1; }
    // INLINE: 004080d0 ?ReleaseSurface@NullRasterizer@PC@@UAEHPAVSurface@DirectX@@@Z
    virtual int ReleaseSurface(DirectX::Surface* surface) { return 1; }
    // INLINE: 004080f0 ?FillSurface@NullRasterizer@PC@@UAEHPAVSurface@DirectX@@K@Z
    virtual int FillSurface(DirectX::Surface* surface, unsigned long color) { return 1; }
    // INLINE: 00408100 ?ClearParts@NullRasterizer@PC@@UAEXHHPBURect@DirectX@@PBUColor@@MH@Z
    virtual void ClearParts(int unknown, int numParts, const DirectX::Rect* parts, const ::Color* color, float depth, int stencil) {}
    // INLINE: 00408110 ?Vf5D@NullRasterizer@PC@@UAEXHHHHHHH@Z
    virtual void Vf5D(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5, int unknown6, int unknown7) {}
    // INLINE: 00408120 ?CanDrawInto@NullRasterizer@PC@@UAE_NH@Z
    virtual bool CanDrawInto(int format) { return false; }
    // INLINE: 00408130 ?SupportsTexture@NullRasterizer@PC@@UAE_NH@Z
    virtual bool SupportsTexture(int format) { return false; }
};
}
