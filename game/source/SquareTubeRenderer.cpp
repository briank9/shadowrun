// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SquareTubeRenderer.cpp - the name is ours, the exe does not give the original one away.
// Tubes with four sides. The functions are at 0x006cfbd0-0x006cfecf in the exe.
#include "TubeRenderers.h"
#include "ColorFunction.h"
#include "EffectAllocator.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TubeMath.h"

namespace PixelStorm
{
NodeClassData* SquareTubeRenderer::s_class;
Array<Vec3>*   SquareTubeRenderer::s_corners;

static const unsigned short s_versions[] = { 0 };                  // 0x00f406a0

// FUNCTION: 006cfe70 ?UnregisterClass@SquareTubeRenderer@PixelStorm@@SAXXZ
void SquareTubeRenderer::UnregisterClass()
{
    delete s_corners;
    s_corners = 0;
    delete s_class;
    s_class = 0;
}

// INLINE: 006cfbc0 ??1SquareTubeRenderer@PixelStorm@@UAE@XZ
// INLINE: 006cfc10 ??_GSquareTubeRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006cfbd0 ?Create@SquareTubeRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* SquareTubeRenderer::Create(HandlePool pool) { return new (pool) SquareTubeRenderer(s_class); }

// FUNCTION: 006cfc40 ?Load@SquareTubeRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SquareTubeRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TubeRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 0;
    m_verticesPerPart = 3;
    m_numParts = 8;
}

// FUNCTION: 006cfc90 ?Save@SquareTubeRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SquareTubeRenderer::Save(IO::Stream* stream, ErrorList* errors) { TubeRenderer::Save(stream, errors); }

// FUNCTION: 006cfca0 ?RegisterClass@SquareTubeRenderer@PixelStorm@@SAXXZ
void SquareTubeRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::SquareTubeRenderer", TubeRenderer::s_class, kClassGroupPixelStorm, 26, 8, s_versions, Create);
    s_corners = new (g_effectHeapReference) Array<Vec3>(4);
    (*s_corners)[0] = Vec3(0.0f, 0.0f, 1.0f);
    (*s_corners)[1] = Vec3(1.0f, 0.0f, 0.0f);
    (*s_corners)[2] = Vec3(0.0f, 0.0f, -1.0f);
    (*s_corners)[3] = Vec3(-1.0f, 0.0f, 0.0f);
}

// Writes the ring at one particle: where the next part starts and, when it is not the first one, where the part before it ends.
// FUNCTION: 006cfed0 ?WriteRing@SquareTubeRenderer@PixelStorm@@UAEXPBMMGIPAPADPBUMatrix4x3@@@Z
void SquareTubeRenderer::WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix)
{
    RingVertex* p = *(RingVertex**)place;
    RingVertex* q = p - 24;
    RingMatrix t;
    RingMatrix scaling;
    scaling.SetScale(size);
    Multiply(t, scaling, *(const RingPlaceInRows*)matrix);
    ColorFunction* colors = m_color;
    const RingVector* points = (const RingVector*)s_corners->GetData();
    RingPoint c0 = points[0];
    RingPoint c1 = points[1];
    RingPoint c2 = points[2];
    RingPoint c3 = points[3];
    if (number > 0u)
    {
        RingPoint h;
        TransformByIndex(h, c0, t);
        h.To3(p[0].position);
        TransformByIndex(h, c1, t);
        h.To3(p[4].position);
        TransformByIndex(h, c2, t);
        h.To3(p[10].position);
        TransformByIndex(h, c3, t);
        h.To3(p[16].position);
        unsigned color = colors->EvaluatePacked(values);
        p[0].color = color;
        p[4].color = color;
        p[10].color = color;
        p[16].color = color;
        float u = m_left->Evaluate(values);
        float v = m_top->Evaluate(values);
        float du = m_width->Evaluate(values);
        float dv = m_height->Evaluate(values);
        u += number * du;
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = v + 0.25 * dv;
        p[10].u = u;
        p[10].v = v + 0.5 * dv;
        p[16].u = u;
        p[16].v = v + 0.75 * dv;
        p[22] = p[5] = p[0];
        p[11] = p[6] = p[4];
        p[17] = p[12] = p[10];
        p[23] = p[18] = p[16];
        if (number != count)
        {
            q[21] = q[20] = q[1] = p[0];
            q[7] = q[3] = q[2] = p[4];
            q[13] = q[9] = q[8] = p[10];
            q[19] = q[15] = q[14] = p[16];
        }
    }
    else
    {
        RingPoint h;
        TransformByIndex(h, c0, t);
        h.To3(q[1].position);
        TransformByIndex(h, c1, t);
        h.To3(q[2].position);
        TransformByIndex(h, c2, t);
        h.To3(q[8].position);
        TransformByIndex(h, c3, t);
        h.To3(q[14].position);
        q[1].color = colors->EvaluatePacked(values);
        if (m_endsTransparent)
            q[1].alpha = 0;
        else if (m_endsBlack)
            q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        q[14].color = q[1].color;
        float u = m_left->Evaluate(values);
        float v = m_top->Evaluate(values);
        float dv = m_height->Evaluate(values);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = v + 0.25 * dv;
        q[8].u = u;
        q[8].v = v + 0.5 * dv;
        q[14].u = u;
        q[14].v = v + 0.75 * dv;
        q[21] = q[20] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
        q[19] = q[15] = q[14];
    }
    *(RingVertex**)place += 24;
}
}
