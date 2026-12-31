// The interfaces of Direct3D 9 that the game calls, only as far as it uses them. The order of the functions is that of the system,
// the names are ours.
#pragma once

namespace DirectX
{
class Buffer;
class Direct3DDevice;
struct DeviceAbilities;
class Query;
class Surface;
class Texture;
class VertexLayout;
struct VertexElement;

struct Rect
{
    long m_left, m_top, m_right, m_bottom;
};

// The part of the picture that is drawn into.
struct Viewport
{
    unsigned m_x, m_y;                                                 // +0x00
    unsigned m_width, m_height;                                        // +0x08
    float    m_minDepth, m_maxDepth;                                   // +0x10
};

struct DisplayMode
{
    unsigned m_width, m_height;                                        // +0x00
    unsigned m_rate;                                                   // +0x08  pictures in a second
    int      m_format;                                                 // +0x0c
};

// How the pictures come to the screen.
struct PresentParameters
{
    unsigned m_width, m_height;                                        // +0x00
    int      m_format;                                                 // +0x08
    unsigned m_numBackBuffers;                                         // +0x0c
    int      m_numSamples;                                             // +0x10
    unsigned long m_quality;                                           // +0x14
    int      m_swapEffect;                                             // +0x18
    void*    m_window;                                                 // +0x1c
    int      m_isWindowed;                                             // +0x20
    int      m_hasDepthSurface;                                        // +0x24
    int      m_depthFormat;                                            // +0x28
    unsigned long m_flags;                                             // +0x2c
    unsigned m_rate;                                                   // +0x30
    unsigned m_interval;                                               // +0x34
};

struct CreationParameters
{
    unsigned m_adapter;                                                // +0x00
    int      m_type;                                                   // +0x04
    void*    m_window;                                                 // +0x08
    unsigned long m_flags;                                             // +0x0c
};

struct SurfaceDescription
{
    int m_format;                                                      // +0x00
    int m_unknown04[5];                                                // +0x04
    unsigned m_width, m_height;                                        // +0x18
};

struct AdapterIdentifier
{
    char m_driver[512];                                                // +0x00
    char m_description[512];                                           // +0x200
    char m_deviceName[32];                                             // +0x400
    int  m_unknown420[11];                                             // +0x420
};

// What all objects of the driver have.
class DriverObject
{
public:
    virtual int __stdcall QueryInterface(const void* id, void** object);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};

class VertexShader : public DriverObject {};
class PixelShader : public DriverObject {};

// Corner points or their numbers.
class Buffer : public DriverObject
{
public:
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A();
    virtual int __stdcall Lock(unsigned offset, unsigned size, void** data, unsigned long flags); // +0x2c
    virtual int __stdcall Unlock();                                    // +0x30
};

// Memory that the tools of Direct3D give out.
class DataBlock : public DriverObject
{
public:
    virtual void* __stdcall GetData();                                 // +0x0c
    virtual unsigned __stdcall GetSize();                              // +0x10
};

// A picture in the memory of the graphics card.
class Surface : public DriverObject
{
public:
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B();
    virtual int __stdcall GetDescription(SurfaceDescription* description); // +0x30
};

// The memory of a level of a texture.
struct LockedTexture
{
    int   m_rowSize;                                                   // +0x00
    void* m_memory;                                                    // +0x04
};

// All kinds of textures.
class Texture : public DriverObject
{
public:
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C();
    virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F(); virtual void Vf10(); virtual void Vf11();
    virtual int __stdcall GetSurface(unsigned level, Surface** surface); // +0x48
    virtual int __stdcall Lock(unsigned level, LockedTexture* lock, const Rect* part, unsigned long flags); // +0x4c
    virtual int __stdcall Unlock(unsigned level);                      // +0x50
    virtual int __stdcall MarkChanged(const Rect* part);               // +0x54
};

// A question to the graphics card.
class Query : public DriverObject
{
public:
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05();
    virtual int __stdcall Issue(unsigned long flags);                  // +0x18
    virtual int __stdcall GetData(void* data, unsigned long size, unsigned long flags); // +0x1c
};

// Starts the graphics card.
class Direct3D : public DriverObject
{
public:
    virtual void Vf03();
    virtual unsigned __stdcall GetAdapterCount();                      // +0x10
    virtual int __stdcall GetAdapterIdentifier(unsigned adapter, unsigned long flags, AdapterIdentifier* identifier); // +0x14
    virtual unsigned __stdcall GetNumDisplayModes(unsigned adapter, int format); // +0x18
    virtual int __stdcall GetDisplayMode(unsigned adapter, int format, unsigned index, DisplayMode* mode); // +0x1c
    virtual int __stdcall GetCurrentDisplayMode(unsigned adapter, DisplayMode* mode); // +0x20
    virtual void Vf09();
    virtual int __stdcall CheckFormat(unsigned adapter, int type, int adapterFormat, unsigned long usage, int resource, int format); // +0x28
    virtual int __stdcall CheckMultiSample(unsigned adapter, int type, int format, int isWindowed, int numSamples, unsigned long* numLevels); // +0x2c
    virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F();
    virtual int __stdcall CreateDevice(unsigned adapter, int type, void* window, unsigned long flags, PresentParameters* parameters, Direct3DDevice** device); // +0x40
};

// The graphics card.
class Direct3DDevice : public DriverObject
{
public:
    virtual long __stdcall TestCooperativeLevel();                     // +0x0c  whether another program has the graphics card
    virtual void Vf04(); virtual void Vf05(); virtual void Vf06();
    virtual int __stdcall GetAbilities(DeviceAbilities* abilities);   // +0x1c
    virtual void Vf08();
    virtual int __stdcall GetCreationParameters(CreationParameters* parameters); // +0x24
    virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E();
    virtual void Vf0F();
    virtual int __stdcall Reset(PresentParameters* parameters);        // +0x40
    virtual int __stdcall Present(const Rect* source, const Rect* target, void* window, const void* region); // +0x44
    virtual int __stdcall GetBackBuffer(unsigned swapChain, unsigned index, int type, Surface** surface); // +0x48
    virtual void Vf13(); virtual void Vf14(); virtual void Vf15(); virtual void Vf16();
    virtual int __stdcall CreateTexture(unsigned width, unsigned height, unsigned numLevels, unsigned long usage, int format, int pool, Texture** texture, void** shared); // +0x5c
    virtual int __stdcall CreateVolumeTexture(unsigned width, unsigned height, unsigned depth, unsigned numLevels, unsigned long usage, int format, int pool, Texture** texture, void** shared); // +0x60
    virtual int __stdcall CreateCubeTexture(unsigned size, unsigned numLevels, unsigned long usage, int format, int pool, Texture** texture, void** shared); // +0x64
    virtual int __stdcall CreateVertexBuffer(unsigned size, unsigned long usage, unsigned long kind, int pool, Buffer** buffer, void** shared); // +0x68
    virtual int __stdcall CreateIndexBuffer(unsigned size, unsigned long usage, int format, int pool, Buffer** buffer, void** shared); // +0x6c
    virtual int __stdcall CreateRenderTarget(unsigned width, unsigned height, int format, int numSamples, unsigned long quality, int isLockable, Surface** surface, void** shared); // +0x70
    virtual int __stdcall CreateDepthSurface(unsigned width, unsigned height, int format, int numSamples, unsigned long quality, int isDiscarded, Surface** surface, void** shared); // +0x74
    virtual void Vf1E();
    virtual int __stdcall CopyTexture(Texture* source, Texture* target); // +0x7c
    virtual void Vf20(); virtual void Vf21();
    virtual int __stdcall CopySurface(Surface* source, const Rect* sourcePart, Surface* target, const Rect* targetPart, int filter); // +0x88
    virtual int __stdcall FillSurface(Surface* surface, const Rect* part, unsigned long color); // +0x8c
    virtual void Vf24();
    virtual int __stdcall SetRenderTarget(unsigned index, Surface* surface); // +0x94
    virtual int __stdcall GetRenderTarget(unsigned index, Surface** surface); // +0x98
    virtual int __stdcall SetDepthSurface(Surface* surface);           // +0x9c
    virtual int __stdcall GetDepthSurface(Surface** surface);          // +0xa0
    virtual int __stdcall BeginScene();                                // +0xa4
    virtual int __stdcall EndScene();                                  // +0xa8
    virtual int __stdcall Clear(unsigned long numParts, const Rect* parts, unsigned long flags, unsigned long color, float depth, unsigned long stencil); // +0xac
    virtual void Vf2C(); virtual void Vf2D(); virtual void Vf2E();
    virtual int __stdcall SetViewport(const Viewport* viewport);       // +0xbc
    virtual int __stdcall GetViewport(Viewport* viewport);             // +0xc0
    virtual void Vf31(); virtual void Vf32(); virtual void Vf33(); virtual void Vf34(); virtual void Vf35();
    virtual void Vf36();
    virtual int __stdcall SetClipPlane(unsigned long index, const float* plane); // +0xdc
    virtual void Vf38();
    virtual int __stdcall SetRenderState(int state, unsigned long value); // +0xe4
    virtual int __stdcall GetRenderState(int state, unsigned long* value); // +0xe8
    virtual void Vf3B(); virtual void Vf3C(); virtual void Vf3D(); virtual void Vf3E(); virtual void Vf3F();
    virtual void Vf40();
    virtual int __stdcall SetTexture(unsigned long place, Texture* texture); // +0x104
    virtual void Vf42(); virtual void Vf43();
    virtual int __stdcall GetSamplerState(unsigned long place, int state, unsigned long* value); // +0x110
    virtual int __stdcall SetSamplerState(unsigned long place, int state, unsigned long value); // +0x114
    virtual void Vf46(); virtual void Vf47(); virtual void Vf48(); virtual void Vf49(); virtual void Vf4A();
    virtual int __stdcall SetScissorRect(const Rect* part);            // +0x12c
    virtual void Vf4C(); virtual void Vf4D(); virtual void Vf4E(); virtual void Vf4F(); virtual void Vf50();
    virtual int __stdcall Draw(int type, unsigned firstVertex, unsigned count); // +0x144
    virtual int __stdcall DrawIndexed(int type, int baseVertex, unsigned firstVertex, unsigned numVertices, unsigned firstIndex, unsigned count); // +0x148
    virtual int __stdcall DrawFromMemory(int type, unsigned count, const void* vertices, unsigned vertexSize); // +0x14c
    virtual void Vf54(); virtual void Vf55();
    virtual int __stdcall CreateVertexLayout(const VertexElement* elements, VertexLayout** layout); // +0x158
    virtual int __stdcall SetVertexLayout(VertexLayout* layout);       // +0x15c
    virtual void Vf58();
    virtual int __stdcall SetVertexKind(unsigned long kind);           // +0x164
    virtual void Vf5A();
    virtual int __stdcall CreateVertexShader(const void* code, VertexShader** shader); // +0x16c
    virtual int __stdcall SetVertexShader(VertexShader* shader);       // +0x170
    virtual void Vf5D();
    virtual int __stdcall SetVertexShaderConstants(unsigned first, const float* values, unsigned count); // +0x178
    virtual void Vf5F(); virtual void Vf60(); virtual void Vf61(); virtual void Vf62(); virtual void Vf63();
    virtual int __stdcall SetVertexBuffer(unsigned stream, Buffer* buffer, unsigned offset, unsigned vertexSize); // +0x190
    virtual void Vf65(); virtual void Vf66(); virtual void Vf67();
    virtual int __stdcall SetIndexBuffer(Buffer* buffer);              // +0x1a0
    virtual void Vf69();
    virtual int __stdcall CreatePixelShader(const void* code, PixelShader** shader); // +0x1a8
    virtual int __stdcall SetPixelShader(PixelShader* shader);         // +0x1ac
    virtual void Vf6C();
    virtual int __stdcall SetPixelShaderConstants(unsigned first, const float* values, unsigned count); // +0x1b4
    virtual void Vf6E(); virtual void Vf6F(); virtual void Vf70(); virtual void Vf71(); virtual void Vf72();
    virtual void Vf73(); virtual void Vf74(); virtual void Vf75();
    virtual int __stdcall CreateQuery(int kind, Query** query);        // +0x1d8
};

extern Direct3D* g_direct3D;                                           // 0x01279744
}

extern "C" DirectX::Direct3D* __stdcall Direct3DCreate9(unsigned version);
