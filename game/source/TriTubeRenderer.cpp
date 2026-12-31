// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TriTubeRenderer.cpp - the name is ours, the exe does not give the original one away.
// Tubes with three sides. The functions are at 0x006d1620-0x006d191f in the exe.
#include "TubeRenderers.h"
#include "ColorFunction.h"
#include "EffectAllocator.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TubeMath.h"

namespace PixelStorm
{
NodeClassData* TriTubeRenderer::s_class;
Array<Vec3>*   TriTubeRenderer::s_corners;

static const unsigned short s_versions[] = { 0 };                  // 0x00f40744

// FUNCTION: 006d18c0 ?UnregisterClass@TriTubeRenderer@PixelStorm@@SAXXZ
void TriTubeRenderer::UnregisterClass()
{
    delete s_corners;
    s_corners = 0;
    delete s_class;
    s_class = 0;
}

// INLINE: 006d1610 ??1TriTubeRenderer@PixelStorm@@UAE@XZ
// INLINE: 006d1660 ??_GTriTubeRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006d1620 ?Create@TriTubeRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* TriTubeRenderer::Create(HandlePool pool) { return new (pool) TriTubeRenderer(s_class); }

// FUNCTION: 006d1690 ?Load@TriTubeRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TriTubeRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TubeRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 0;
    m_verticesPerPart = 3;
    m_numParts = 6;
}

// FUNCTION: 006d16e0 ?Save@TriTubeRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TriTubeRenderer::Save(IO::Stream* stream, ErrorList* errors) { TubeRenderer::Save(stream, errors); }

// FUNCTION: 006d16f0 ?RegisterClass@TriTubeRenderer@PixelStorm@@SAXXZ
void TriTubeRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::TriTubeRenderer", TubeRenderer::s_class, kClassGroupPixelStorm, 25, 8, s_versions, Create);
    s_corners = new (g_effectHeapReference) Array<Vec3>(3);
    Vec3* corners = s_corners->GetData();
    corners[0] = Vec3(0.0f, 0.0f, 1.0f);
    corners[1] = Vec3(0.8660254f, 0.0f, -0.5f);
    corners[2] = Vec3(-0.8660254f, 0.0f, -0.5f);
}

// Writes the ring at one particle: where the next part starts and, when it is not the first one, where the part before it ends.
// FUNCTION: 006d1920 ?WriteRing@TriTubeRenderer@PixelStorm@@UAEXPBMMGIPAPADPBUMatrix4x3@@@Z
void TriTubeRenderer::WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix)
{
    RingVertex* p = *(RingVertex**)place;
    RingVertex* q = p - 18;
    RingPoint c[3];
    RingMatrix t;
    t.Build(size, *(const RingPlace*)matrix);
    ColorFunction* colors = m_color;
    const RingVector* points = (const RingVector*)s_corners->GetData();
    const RingVector& point0 = points[0];
    c[0] = point0;
    const RingVector& point1 = points[1];
    c[1] = point1;
    const RingVector& point2 = points[2];
    c[2] = point2;
    RingPoint h;
    RingVector r;

    if (number > 0u)
    {
        h = t.Mul(c[0]);
        p[0].position = h.Project();
        h = t.Mul(c[1]);
        p[4].position = h.Project();
        h = t.Mul(c[2]);
        p[10].position = h.Project();
        unsigned color = colors->EvaluatePacked(values);
        p[0].color = color;
        p[4].color = color;
        p[10].color = color;
        float u = m_left->Evaluate(values);
        float v = m_top->Evaluate(values);
        float du = m_width->Evaluate(values);
        const float third = 1.0f / 3.0f;
        const float twoThirds = 2.0f / 3.0f;
        float dv = m_height->Evaluate(values);
        u += number * du;
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = v + third * dv;
        p[10].u = u;
        p[10].v = v + twoThirds * dv;
        p[16] = p[5] = p[0];
        p[11] = p[6] = p[4];
        p[17] = p[12] = p[10];
        if (number != count)
        {
            q[15] = q[14] = q[1] = p[0];
            q[7] = q[3] = q[2] = p[4];
            q[13] = q[9] = q[8] = p[10];
        }
    }
    else
    {
        {
            h = t.Mul(c[0]);
            float inv = g_one / h.W();
            h = h * inv;
            r = h.XYZ();
            q[1].position = r;
        }
        {
            h = t.Mul(c[1]);
            float inv = g_one / h.W();
            h = h * inv;
            r = h.XYZ();
            q[2].position = r;
        }
        {
            h = t.Mul(c[2]);
            float inv = g_one / h.W();
            h = h * inv;
            r = h.XYZ();
            q[8].position = r;
        }
        q[1].color = colors->EvaluatePacked(values);
        if (m_endsTransparent)
            q[1].alpha = 0;
        else if (m_endsBlack)
            q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        float u = m_left->Evaluate(values);
        float v = m_top->Evaluate(values);
        const float third = 1.0f / 3.0f;
        const float twoThirds = 2.0f / 3.0f;
        float dv = m_height->Evaluate(values);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = v + third * dv;
        q[8].u = u;
        q[8].v = v + twoThirds * dv;
        q[15] = q[14] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
    }
    *(RingVertex**)place += 18;
}
}
