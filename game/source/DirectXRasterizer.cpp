// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXRasterizer.cpp - the name is ours, the exe does not give the original one away.
// The class Rasterizer: start and end of the graphics card, drawing and its settings. The functions are at 0x00531010-0x005354b0
// in the exe. Its functions for textures stand in DirectXTextures.cpp, those for shaders in DirectXShaders.cpp.
#include "DirectXBuffers.h"
#include "DirectXEffect.h"
#include "DirectXTables.h"
#include "FPStateSaver.h"
#include "Stream.h"

namespace DirectX
{
Direct3D*   g_direct3D;
Rasterizer* g_rasterizer;
Effect*     g_effect;
const Elemental::ShaderPass* g_effectPass;

// What the graphics card uses now.
extern Buffer*   g_indexBuffer;                                        // 0x012796a8
extern unsigned  g_vertexSizes[16];                                    // 0x012796b0
extern Buffer*   g_vertexBuffers[16];                                  // 0x012796f0

// Ends the active pass and the active shader effect (Direct3D EndPass and End) and clears the pointers to them.
// FUNCTION: 00531050 ?StopEffect@DirectX@@YAXXZ
void StopEffect()
{
    if (g_effect)
    {
        EndEffectPass(g_effect);
        EndEffect(g_effect);
    }
    g_effect = 0;
    g_effectPass = 0;
    g_numEffectPasses = 0;
}

// Takes all textures, buffers and shaders off the graphics card.
// FUNCTION: 00531090 ?ReleaseAll@Rasterizer@DirectX@@UAEXXZ
void Rasterizer::ReleaseAll()
{
    StopEffect();
    if (m_device)
    {
        for (int i = 0; i < 16; ++i)
            m_device->SetVertexBuffer(i, 0, 0, 0);
        m_device->SetIndexBuffer(0);
        for (int i = 0; i < 16; ++i)
            m_device->SetTexture(i, 0);
        m_device->SetPixelShader(0);
        m_device->SetVertexShader(0);
        m_device->SetVertexLayout(0);
    }
    for (int i = 0; i < 16; ++i)
        g_vertexBuffers[i] = 0;
    g_vertexShader = 0;
    g_pixelShader = 0;
    g_vertexLayout = 0;
    g_indexBuffer = 0;
    for (int i = 0; i < 16; ++i)
        g_textures[i] = 0;
}

// Begins to draw a picture (Direct3D BeginScene).
// FUNCTION: 005311f0 ?BeginScene@Rasterizer@DirectX@@UAEXXZ
void Rasterizer::BeginScene() { m_device->BeginScene(); }

// Tells the graphics card that all drawing of a scene is done.
// FUNCTION: 00531200 ?EndScene@Rasterizer@DirectX@@UAEXXZ
void Rasterizer::EndScene()
{
    StopEffect();
    m_device->EndScene();
}

// Clears the picture, the depth values or the stencil values, for the whole target or for a part of it.
// FUNCTION: 00531250 ?Clear@Rasterizer@DirectX@@UAEXPBKPBM0PBURect@2@K@Z
void Rasterizer::Clear(const unsigned long* color, const float* depth, const unsigned long* stencil, const Rect* parts,
                       unsigned long numParts)
{
    enum { kTarget = 1, kDepth = 2, kStencil = 4, kScissorTest = 0xae };

    unsigned long noColor = 0;
    float noDepth = 1.0f;
    unsigned long noStencil = 0;
    unsigned long flags = 0;
    if (color)
        flags = kTarget;
    else
        color = &noColor;
    if (depth)
        flags |= kDepth;
    else
        depth = &noDepth;
    if (stencil)
        flags |= kStencil;
    else
        stencil = &noStencil;
    m_device->SetRenderState(kScissorTest, 0);
    m_device->Clear(numParts, parts, flags, *color, *depth, *stencil);
}

// Sets a state of the graphics card (Direct3D SetRenderState).
// FUNCTION: 005312f0 ?SetRenderState@Rasterizer@DirectX@@UAEHHK@Z
int Rasterizer::SetRenderState(int state, unsigned long value) { return m_device->SetRenderState(state, value); }

// Asks Direct3D for a state. The argument itself takes the answer, so the number of the state comes back when Direct3D writes nothing.
// FUNCTION: 00531310 ?GetRenderState@Rasterizer@DirectX@@UAEKK@Z
unsigned long Rasterizer::GetRenderState(unsigned long state)
{
    m_device->GetRenderState(state, &state);
    return state;
}

// Sets how a texture is read (Direct3D SetSamplerState).
// FUNCTION: 00531330 ?SetSamplerState@Rasterizer@DirectX@@UAEHHHK@Z
int Rasterizer::SetSamplerState(int place, int state, unsigned long value) { return m_device->SetSamplerState(place, state, value); }

// Returns how a texture is read (Direct3D GetSamplerState).
// FUNCTION: 00531350 ?GetSamplerState@Rasterizer@DirectX@@UAEKHK@Z
unsigned long Rasterizer::GetSamplerState(int place, unsigned long state)
{
    m_device->GetSamplerState(place, state, &state);
    return state;
}

// Sets a plane that cuts off what lies behind it (Direct3D SetClipPlane).
// FUNCTION: 00531380 ?SetClipPlane@Rasterizer@DirectX@@UAEHHPBM@Z
int Rasterizer::SetClipPlane(int index, const float* plane) { return m_device->SetClipPlane(index, plane); }

// Chooses up to four vertex buffers of a list for the next drawing, one per stream; stops at the first empty entry.
// FUNCTION: 005313a0 ?SetVertexBuffers@Rasterizer@DirectX@@UAEHPAPAVStaticVB@2@@Z
int Rasterizer::SetVertexBuffers(StaticVB** buffers)
{
    for (int i = 0; i < 4; ++i)
    {
        if (!buffers[i])
            break;
        SetVertexBuffer(i, buffers[i]->m_buffer, buffers[i]->m_vertexSize);
    }
    return 0;
}

// Sets the rectangle drawing is limited to (Direct3D SetScissorRect).
// FUNCTION: 005313e0 ?SetScissorRect@Rasterizer@DirectX@@UAEHPBURect@2@@Z
int Rasterizer::SetScissorRect(const Rect* part) { return m_device->SetScissorRect(part); }

// FUNCTION: 00531400 ?Vf53@Rasterizer@DirectX@@UAEHXZ
int Rasterizer::Vf53() { return 0; }

// Sets the part of the picture that is drawn to (Direct3D SetViewport).
// FUNCTION: 00531410 ?SetViewport@Rasterizer@DirectX@@UAEHPBUViewport@2@@Z
int Rasterizer::SetViewport(const Viewport* viewport) { return m_device->SetViewport(viewport); }

// Returns the part of the picture that is drawn to (Direct3D GetViewport).
// FUNCTION: 00531430 ?GetViewport@Rasterizer@DirectX@@UAEHPAUViewport@2@@Z
int Rasterizer::GetViewport(Viewport* viewport) { return m_device->GetViewport(viewport); }

// Creates a vertex buffer on the graphics card (Direct3D CreateVertexBuffer).
// FUNCTION: 00531450 ?CreateVertexBuffer@Rasterizer@DirectX@@UAEHIKHPAPAVBuffer@2@@Z
int Rasterizer::CreateVertexBuffer(unsigned size, unsigned long usage, int pool, Buffer** buffer)
{
    return m_device->CreateVertexBuffer(size, usage, 0, pool, buffer, 0);
}

// Lets go of a vertex buffer of the graphics card.
// FUNCTION: 00531480 ?ReleaseVertexBuffer@Rasterizer@DirectX@@UAEHPAVBuffer@2@@Z
int Rasterizer::ReleaseVertexBuffer(Buffer* buffer) { return buffer->Release(); }

// Creates an index buffer on the graphics card (Direct3D CreateIndexBuffer).
// FUNCTION: 00531490 ?CreateIndexBuffer@Rasterizer@DirectX@@UAEHIKHHPAPAVBuffer@2@@Z
int Rasterizer::CreateIndexBuffer(unsigned size, unsigned long usage, int format, int pool, Buffer** buffer)
{
    return m_device->CreateIndexBuffer(size, usage, format, pool, buffer, 0);
}

// Not made for the PC: always returns the error for a wrong call.
// FUNCTION: 005314c0 ?LoadIndexBuffer@Rasterizer@DirectX@@UAEHPAVStream@IO@@IKHHPAPAVBuffer@2@@Z
int Rasterizer::LoadIndexBuffer(IO::Stream* stream, unsigned size, unsigned long usage, int format, int pool, Buffer** buffer)
{
    return kInvalidCall;
}

// Lets go of an index buffer of the graphics card.
// FUNCTION: 005314d0 ?ReleaseIndexBuffer@Rasterizer@DirectX@@UAEHPAVBuffer@2@@Z
int Rasterizer::ReleaseIndexBuffer(Buffer* buffer) { return buffer->Release(); }

// Chooses the index buffer for the next drawing and remembers the number of its first corner point.
// FUNCTION: 005314e0 ?SetIndexBuffer@Rasterizer@DirectX@@UAEHPAVBuffer@2@H@Z
int Rasterizer::SetIndexBuffer(Buffer* buffer, int firstVertex)
{
    m_firstVertex = firstVertex;
    return m_device->SetIndexBuffer(buffer);
}

// Forgets what the graphics card can do.
// FUNCTION: 00531fa0 ?ForgetShaderSupport@Rasterizer@DirectX@@UAEXXZ
void Rasterizer::ForgetShaderSupport()
{
    (*g_shaderSupport)[0] = -1;
    (*g_shaderSupport)[1] = -1;
    (*g_shaderSupport)[2] = -1;
    (*g_shaderSupport)[3] = -1;
}

// Returns whether the graphics card can use a kind of shader.
// FUNCTION: 00531fd0 ?SupportsShader@Rasterizer@DirectX@@UAE_NH@Z
bool Rasterizer::SupportsShader(int kind) { return (*g_shaderSupport)[kind] > 0; }

// Shows the finished picture on the screen.
// FUNCTION: 00531ff0 ?Present@Rasterizer@DirectX@@UAEXH@Z
void Rasterizer::Present(int unknown) { m_device->Present(0, 0, 0, 0); }

// Draws shapes from the vertex buffer and the index buffer (Direct3D DrawIndexedPrimitive).
// FUNCTION: 00532010 ?DrawTriangles@Rasterizer@DirectX@@UAEHHHHHH@Z
int Rasterizer::DrawTriangles(int type, int firstVertex, int numVertices, int firstIndex, int count)
{
    return m_device->DrawIndexed(type, m_firstVertex, firstVertex, numVertices, firstIndex, count);
}

// Draws shapes from the vertex buffer (Direct3D DrawPrimitive).
// FUNCTION: 00532040 ?DrawVertices@Rasterizer@DirectX@@UAEHHHH@Z
int Rasterizer::DrawVertices(int type, int firstVertex, int count) { return m_device->Draw(type, firstVertex, count); }

// Draws shapes from vertices in normal memory (Direct3D DrawPrimitiveUP).
// FUNCTION: 00532060 ?DrawFromMemory@Rasterizer@DirectX@@UAEHHIPBXH@Z
int Rasterizer::DrawFromMemory(int type, unsigned count, const void* vertices, int vertexSize)
{
    return m_device->DrawFromMemory(type, count, vertices, vertexSize);
}

// Does nothing without a buffer.
// FUNCTION: 00532090 ?SetVertexBuffer@Rasterizer@DirectX@@UAEHHPAVBuffer@2@I@Z
int Rasterizer::SetVertexBuffer(int slot, Buffer* buffer, unsigned vertexSize)
{
    if (buffer)
    {
        g_vertexBuffers[slot] = buffer;
        g_vertexSizes[slot] = vertexSize;
        return m_device->SetVertexBuffer(slot, buffer, 0, vertexSize);
    }
    return 0;
}

// Creates a buffer on the graphics card and fills it with data from a file.
// FUNCTION: 005320d0 ?LoadVertexBuffer@Rasterizer@DirectX@@UAEHPAVStream@IO@@IKHPAPAVBuffer@2@@Z
int Rasterizer::LoadVertexBuffer(IO::Stream* stream, unsigned size, unsigned long usage, int pool, Buffer** buffer)
{
    int result = CreateVertexBuffer(size, usage, pool, buffer);
    if (result == 0)
    {
        void* data;
        (*buffer)->Lock(0, 0, &data, 0);
        stream->ReadBytes(data, size);
        result = (*buffer)->Unlock();
    }
    return result;
}

// The buffers are filled anew in each frame, so nothing is lost.
// FUNCTION: 00533a30 ?ReleaseDynamicBuffers@Rasterizer@DirectX@@UAEXXZ
void Rasterizer::ReleaseDynamicBuffers()
{
    ReleaseAll();
    DynamicBufferTable* table = m_dynamicBuffers;
    DynamicBufferTable::iterator end = table->end();
    for (DynamicBufferTable::iterator place = table->begin(); place != end; ++place)
    {
        for (int i = 0; i < DynamicBuffers::kCount; ++i)
        {
            DynamicBuffers& buffers = place->second;
            if (buffers.m_buffers[i])
                place->second.m_buffers[i]->Release();
        }
    }
    m_dynamicBuffers->clear();
}

// Returns a buffer with room for changing corner points of a format; takes turns between four buffers per format.
// FUNCTION: 00534b00 ?GetDynamicBuffer@Rasterizer@DirectX@@QAEPAVDynamicVB@2@GE@Z
DynamicVB* Rasterizer::GetDynamicBuffer(unsigned short numVertices, unsigned char vertexSize)
{
    enum { kSize = 0xffff };

    DynamicBufferTable::iterator place;
    place = m_dynamicBuffers->find(vertexSize);
    if (place != m_dynamicBuffers->end())
    {
        for (int i = 0; i < DynamicBuffers::kCount; ++i)
        {
            DynamicVB* buffer = place->second.m_buffers[i];
            if (buffer && buffer->m_numUsed + numVertices < buffer->m_numVertices)
                return buffer;
        }
        for (int i = 0; i < DynamicBuffers::kCount; ++i)
        {
            if (place->second.m_buffers[i] == 0)
                return place->second.m_buffers[i] = new (g_rasterizerHeapReference) DynamicVB(kSize, vertexSize);
        }
        place->second.m_current = (place->second.m_current + 1) % DynamicBuffers::kCount;
        return place->second.m_buffers[place->second.m_current];
    }
    else
    {
        DynamicBuffers buffers;
        buffers.m_current = 0;
        buffers.m_buffers[0] = new (g_rasterizerHeapReference) DynamicVB(kSize, vertexSize);
        buffers.m_buffers[1] = new (g_rasterizerHeapReference) DynamicVB(kSize, vertexSize);
        buffers.m_buffers[2] = 0;
        buffers.m_buffers[3] = 0;
        (*m_dynamicBuffers)[vertexSize] = buffers;
        return buffers.m_buffers[0];
    }
}

// Puts a buffer into the table of kept buffers under the next free number and returns that number.
// FUNCTION: 00534cd0 ?KeepBuffer@Rasterizer@DirectX@@QAEHPAVStaticVB@2@@Z
int Rasterizer::KeepBuffer(StaticVB* buffer)
{
    int number = m_buffers->size();
    (*m_buffers)[number] = buffer;
    return number;
}

// Gives back everything but the graphics card itself.
// FUNCTION: 00534d40 ?Shutdown@Rasterizer@DirectX@@UAEXXZ
void Rasterizer::Shutdown()
{
    if (m_isShutDown)
        return;
    ReleaseDynamicBuffers();
    delete m_dynamicBuffers;
    m_dynamicBuffers = 0;
    BufferTable* table = m_buffers;
    BufferTable::iterator end = table->end();
    for (BufferTable::iterator place = table->begin(); place != end; ++place)
        place->second->Release();
    delete m_buffers;
    m_buffers = 0;
    DirectX::Release(m_screenQuad);
    m_screenQuad = 0;
    {
        FPStateSaver state(false, true);
        if (m_effectPool)
            m_effectPool->Release();
        m_effectPool = 0;
    }
    m_isShutDown = true;
}

// FUNCTION: 00534f50 ??1Rasterizer@DirectX@@UAE@XZ
// FUNCTION: 00534fe0 ??_GRasterizer@DirectX@@UAEPAXI@Z
Rasterizer::~Rasterizer()
{
    if (!m_isShutDown)
        Rasterizer::Shutdown();
    if (m_device)
    {
        m_device->Release();
        m_device = 0;
    }
    if (g_direct3D)
    {
        g_direct3D->Release();
        g_direct3D = 0;
    }
    g_rasterizer = 0;
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 005315e0 ??R?$less@E@std@@QBE_NABE0@Z
// INLINE: 00531680 ??0?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@QAE@ABEABUDynamicBuffers@DirectX@@@Z
// INLINE: 005316d0 ??0?$pair@$$CBHPAVStaticVB@DirectX@@@std@@QAE@ABHABQAVStaticVB@DirectX@@@Z
// INLINE: 00531740 ?_Isnil@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005318d0 ?_Color@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005318e0 ?_Min@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531910 ?_Min@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531940 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531b80 ?_Max@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531bd0 ?_Max@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531c30 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00531c90 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00531d10 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@D@Z
// INLINE: 00531d60 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHPAVStaticVB@DirectX@@@2@D@Z
// INLINE: 00532260 ?_Lbound@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@ABE@Z
// INLINE: 005322e0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00532330 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00532390 ?_Lrotate@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005323e0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00532450 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005324f0 ?_Erase@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00532700 ?lower_bound@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABE@Z
// INLINE: 00532730 ?_Erase@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005328b0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00532a70 ?find@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABE@Z
// INLINE: 00532bd0 ?erase@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00532ef0 ?_Buynode@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@D@Z
// INLINE: 00532f80 ?erase@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 005332a0 ?_Buynode@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHPAVStaticVB@DirectX@@@2@D@Z
// INLINE: 00533440 ?erase@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00533530 ?_Insert@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@@Z
// INLINE: 00533720 ?erase@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00533810 ?_Insert@?$_Tree@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVStaticVB@DirectX@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHPAVStaticVB@DirectX@@@2@@Z
// INLINE: 00533c80 ?insert@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@@Z
// INLINE: 00533e90 ?insert@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@@Z
// INLINE: 005345b0 ??A?$map@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@std@@QAEAAUDynamicBuffers@DirectX@@ABE@Z
// INLINE: 00407ad0 ?GetScreenQuad@Rasterizer@DirectX@@UBEPAVStaticVB@2@XZ
