// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RibbonCrossRenderer.cpp - the name is ours, the exe does not give the original one away.
// Two ribbons that cross each other. The functions are at 0x006d29c0-0x006d2cbf in the exe.
#include "TubeRenderers.h"
#include "ColorFunction.h"
#include "EffectAllocator.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TubeMath.h"

namespace PixelStorm
{
NodeClassData* RibbonCrossRenderer::s_class;
Array<Vec3>*   RibbonCrossRenderer::s_corners;

static const unsigned short s_versions[] = { 0 };                  // 0x00f407dc

// FUNCTION: 006d2c60 ?UnregisterClass@RibbonCrossRenderer@PixelStorm@@SAXXZ
void RibbonCrossRenderer::UnregisterClass()
{
    delete s_corners;
    s_corners = 0;
    delete s_class;
    s_class = 0;
}

// INLINE: 006d29b0 ??1RibbonCrossRenderer@PixelStorm@@UAE@XZ
// INLINE: 006d2a00 ??_GRibbonCrossRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006d29c0 ?Create@RibbonCrossRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* RibbonCrossRenderer::Create(HandlePool pool) { return new (pool) RibbonCrossRenderer(s_class); }

// FUNCTION: 006d2a30 ?Load@RibbonCrossRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void RibbonCrossRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TubeRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 0;
    m_verticesPerPart = 3;
    m_numParts = 8;
}

// FUNCTION: 006d2a80 ?Save@RibbonCrossRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void RibbonCrossRenderer::Save(IO::Stream* stream, ErrorList* errors) { TubeRenderer::Save(stream, errors); }

// FUNCTION: 006d2a90 ?RegisterClass@RibbonCrossRenderer@PixelStorm@@SAXXZ
void RibbonCrossRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::RibbonCrossRenderer", TubeRenderer::s_class, kClassGroupPixelStorm, 24, 8, s_versions, Create);
    s_corners = new (g_effectHeapReference) Array<Vec3>(5);
    Vec3* corners = s_corners->GetData();
    corners[0] = Vec3(0.0f, 0.0f, 0.0f);
    corners[1] = Vec3(-1.0f, 0.0f, 0.0f);
    corners[2] = Vec3(0.0f, 0.0f, 1.0f);
    corners[3] = Vec3(1.0f, 0.0f, 0.0f);
    corners[4] = Vec3(0.0f, 0.0f, -1.0f);
}

// A RingPoint that is made from the three numbers and not from the vector. The code depends on it.
struct __declspec(align(16)) CrossPoint : RingVector
{
    float w;
    CrossPoint(const RingVector& v) : RingVector(v.x, v.y, v.z), w(1.0f) {}
};

// Writes the ring at one particle: where the next part starts and, when it is not the first one, where the part before it ends.
// FUNCTION: 006d2cc0 ?WriteRing@RibbonCrossRenderer@PixelStorm@@UAEXPBMMGIPAPADPBUMatrix4x3@@@Z
void RibbonCrossRenderer::WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix)
{
    RingVertex* p = *(RingVertex**)place;
    RingVertex* q = p - 24;
    RingMatrix t;
    RingMatrix scaling;
    scaling.SetScale(size);
    Multiply(t, scaling, *(const RingPlace*)matrix);
    ColorFunction* colors = m_color;
    const RingVector* points = (const RingVector*)s_corners->GetData();
    CrossPoint c0 = points[0];
    CrossPoint c1 = points[1];
    CrossPoint c2 = points[2];
    CrossPoint c3 = points[3];
    CrossPoint c4 = points[4];
    if (number > 0u)
    {
        p[0].position = TransformedPoint(c0, t);
        p[4].position = TransformedPoint(c1, t);
        p[10].position = TransformedPoint(c2, t);
        p[16].position = TransformedPoint(c3, t);
        p[22].position = TransformedPoint(c4, t);
        p[0].color = colors->EvaluatePacked(values);
        p[4].color = p[0].color;
        p[10].color = p[0].color;
        p[16].color = p[0].color;
        p[22].color = p[0].color;
        float u = m_left->Evaluate(values);
        float v = m_top->Evaluate(values);
        u += number * m_width->Evaluate(values);
        float outerV = v + m_height->Evaluate(values);
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = outerV;
        p[10].u = u;
        p[10].v = outerV;
        p[16].u = u;
        p[16].v = outerV;
        p[22].u = u;
        p[22].v = outerV;
        p[5] = p[0];
        p[6] = p[0];
        p[11] = p[0];
        p[12] = p[0];
        p[17] = p[0];
        p[18] = p[0];
        p[23] = p[0];
        if (number != count)
        {
            q[1] = p[0];
            q[7] = p[0];
            q[13] = p[0];
            q[19] = p[0];
            q[2] = p[4];
            q[3] = p[4];
            q[8] = p[10];
            q[9] = p[10];
            q[14] = p[16];
            q[15] = p[16];
            q[20] = p[22];
            q[21] = p[22];
        }
    }
    else
    {
        q[1].position = TransformedPoint(c0, t);
        q[2].position = TransformedPoint(c1, t);
        q[8].position = TransformedPoint(c2, t);
        q[14].position = TransformedPoint(c3, t);
        q[20].position = TransformedPoint(c4, t);
        q[1].color = colors->EvaluatePacked(values);
        if (m_endsTransparent)
            q[1].alpha = 0;
        else if (m_endsBlack)
            q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        q[14].color = q[1].color;
        q[20].color = q[1].color;
        float u = m_left->Evaluate(values);
        float v = m_top->Evaluate(values);
        float outerV = v + m_height->Evaluate(values);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = outerV;
        q[8].u = u;
        q[8].v = outerV;
        q[14].u = u;
        q[14].v = outerV;
        q[20].u = u;
        q[20].v = outerV;
        q[7] = q[1];
        q[13] = q[1];
        q[19] = q[1];
        q[3] = q[2];
        q[9] = q[8];
        q[15] = q[14];
        q[21] = q[20];
    }
    *(RingVertex**)place += 24;
}
}
