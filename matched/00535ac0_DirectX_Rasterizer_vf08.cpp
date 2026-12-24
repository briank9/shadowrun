// STATUS: MATCH
// DOES: [Rendering] Saves a texture as a picture file.
// NAME: DirectX::Rasterizer::SaveTexture
struct Buffer {
    virtual long __stdcall Query();
    virtual long __stdcall AddRef();
    virtual long __stdcall Release();
    virtual void* __stdcall GetBufferPointer();
    virtual unsigned __stdcall GetBufferSize();
};
struct Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Seek(int);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void Write(const void*, unsigned);
    int position;
};
extern long __stdcall D3DXSaveTextureToFileInMemory(Buffer**, int, void*, void*);
namespace DirectX {
struct Rasterizer { long vf08(Stream*, int, void*); };

// FUNCTION: 00535ac0
long Rasterizer::vf08(Stream* stream, int format, void* texture)
{
    Buffer* buffer;
    long hr = D3DXSaveTextureToFileInMemory(&buffer, format, texture, 0);
    if (hr >= 0) {
        stream->Seek(0);
        stream->position = -20;
        stream->Write(buffer->GetBufferPointer(), buffer->GetBufferSize());
    }
    return hr;
}
}
