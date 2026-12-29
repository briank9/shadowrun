// The drawing layer of the PC version, with Direct3D 9. The name of the class comes from the exe, those of functions and members are ours.
#pragma once

#include "DirectXBuffers.h"
#include "ElementalRasterizer.h"

namespace PC
{
class RasterizerPC9 : public Elemental::RasterizerElemental
{
public:
    RasterizerPC9(int unknown, bool startsDirect3D);                   // 0x006782a0
    virtual ~RasterizerPC9();                                          // 0x006784a0

    // Both start the graphics card. The first one takes the parameters as they are, the second one makes them from the window;
    // 0 when no way of starting worked.
    static RasterizerPC9* Create(const DirectX::PresentParameters* parameters, bool isSafe); // 0x00678be0
    static RasterizerPC9* Create(void* window, bool isSafe, bool isFullScreen);              // 0x00678ea0

    virtual void Shutdown();                                           // 0x00678430
    virtual void ReleaseDynamicBuffers();                              // 0x00678470
    virtual int SaveScreen(const char* file, int format, const DirectX::Rect* part);   // 0x00678980
    virtual void ForgetShaderSupport();                                // 0x006787a0
    virtual int GetPresentInterval();                                  // 0x006782f0
    virtual int BeginVertices(int type, int count, int vertexSize, void** memory);   // 0x00678890
    virtual int EndVertices();                                         // 0x006788e0
    virtual int Vf4C(int unknown);                                     // 0x00678300
    virtual int FillSurface(DirectX::Surface* surface, unsigned long color);   // 0x006789d0
    virtual int CopyTarget(int unknown1, DirectX::Texture* texture, const DirectX::Rect* part, int unknown2, int unknown3,
                           const ::Color* color, float depth, int unknown4, int unknown5);   // 0x00678da0

    virtual int GetNumBitsOfFormat(unsigned format);                   // 0x00678310  -1: not known
    // Surfaces to draw into. Without smooth edges when the card does not know that kind.
    virtual int CreateDepthSurface(unsigned width, unsigned height, int format, int numSamples, DirectX::Surface** surface,
                                   void** shared);                     // 0x00678830
    virtual int CreateTarget(unsigned width, unsigned height, int format, int numSamples, DirectX::Surface** surface,
                             void** shared);                           // 0x006787b0

    // Lets several graphics cards of NVIDIA work together.
    void SetNvidiaMode();                                              // 0x00678ab0

    DirectX::PresentParameters m_parameters;                           // +0x34
    bool                       m_isDrawingVertices;                    // +0x6c  the name is a guess, nobody reads it
    DirectX::DynamicVB*        m_vertices;                             // +0x70  of BeginVertices, as are the next four
    unsigned char              m_vertexSize;                           // +0x74
    unsigned short             m_firstVertexOfShapes;                  // +0x76
    unsigned short             m_numVertices;                          // +0x78
    int                        m_shapeType;                            // +0x7c
    DirectX::Query*            m_frameQuery;                           // +0x80  tells when the card is done with a picture
    bool                       m_unknown84;                            // +0x84
};

extern RasterizerPC9* g_rasterizer;                                    // 0x0193de70  the same object as DirectX::g_rasterizer
}

// Waits until the graphics card is done with the last picture and asks again for this one.
void WaitForGraphicsCard();                                            // 0x006789f0
// Takes the size that comes nearest to this one. false when that did not work and the old size was taken again.
bool SetDisplayMode(int height, int width, bool isFullScreen);         // 0x00678540
