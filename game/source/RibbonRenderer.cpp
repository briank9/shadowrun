// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RibbonRenderer.cpp - the name is ours, the exe does not give the original one away.
// Flat ribbons. The functions are at 0x006d4660-0x006d493f in the exe.
#include "TubeRenderers.h"
#include "ColorFunction.h"
#include "EffectAllocator.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TubeMath.h"

namespace PixelStorm
{
NodeClassData* RibbonRenderer::s_class;
Array<Vec3>*   RibbonRenderer::s_corners;

static const unsigned short s_versions[] = { 0 };                  // 0x00f40880

// FUNCTION: 006d48e0 ?UnregisterClass@RibbonRenderer@PixelStorm@@SAXXZ
void RibbonRenderer::UnregisterClass()
{
    delete s_corners;
    s_corners = 0;
    delete s_class;
    s_class = 0;
}

// INLINE: 006d4650 ??1RibbonRenderer@PixelStorm@@UAE@XZ
// INLINE: 006d46a0 ??_GRibbonRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006d4660 ?Create@RibbonRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* RibbonRenderer::Create(HandlePool pool) { return new (pool) RibbonRenderer(s_class); }

// FUNCTION: 006d46d0 ?Load@RibbonRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void RibbonRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TubeRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 0;
    m_verticesPerPart = 3;
    m_numParts = 2;
}

// FUNCTION: 006d4720 ?Save@RibbonRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void RibbonRenderer::Save(IO::Stream* stream, ErrorList* errors) { TubeRenderer::Save(stream, errors); }

// FUNCTION: 006d4730 ?RegisterClass@RibbonRenderer@PixelStorm@@SAXXZ
void RibbonRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::RibbonRenderer", TubeRenderer::s_class, kClassGroupPixelStorm, 23, 8, s_versions, Create);
    s_corners = new (g_effectHeapReference) Array<Vec3>(2);
    (*s_corners)[0] = Vec3(1.0f, 0.0f, 0.0f);
    (*s_corners)[1] = Vec3(-1.0f, 0.0f, 0.0f);
}

// Writes the ring at one particle: where the next part starts and, when it is not the first one, where the part before it ends.
// FUNCTION: 006d4940 ?WriteRing@RibbonRenderer@PixelStorm@@UAEXPBMMGIPAPADPBUMatrix4x3@@@Z
void RibbonRenderer::WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix)
{
    RingVertex* v = *(RingVertex**)place;
    RingMatrix transform;
    RingMatrix scaling;
    scaling.SetScale(size);
    Multiply(transform, scaling, *(const RingPlace*)matrix);
    ColorFunction* colors = m_color;
    const RingVector* points = (const RingVector*)s_corners->GetData();
    RingPoint p[2];
    p[0] = points[0];
    p[1] = points[1];

    RingPoint temp;
    if (number > 0)
    {
        transform.MultiplyRow(temp, p[0]);
        temp.To3(v[0].position);
        transform.MultiplyRow(temp, p[1]);
        temp.To3(v[4].position);
        unsigned c = colors->EvaluatePacked(values);
        v[0].color = c;
        v[4].color = c;
        float u0 = m_left->Evaluate(values);
        float v0 = m_top->Evaluate(values);
        float width = m_width->Evaluate(values);
        float w = m_height->Evaluate(values);
        float u = number * width + u0;
        v[0].v = v0;
        v[4].v = v0 + w;
        v[0].u = u;
        v[4].u = u;
        v[5] = v[0];
        if (number != count)
        {
            v[-5] = v[0];
            v[-4] = v[4];
            v[-3] = v[4];
        }
    }
    else
    {
        transform.MultiplyRow(temp, p[0]);
        temp.To3(v[-5].position);
        transform.MultiplyRow(temp, p[1]);
        temp.To3(v[-4].position);
        unsigned c = colors->EvaluatePacked(values);
        v[-5].color = c;
        if (m_endsTransparent)
            ((unsigned char*)&v[-5].color)[3] = 0;
        else if (m_endsBlack)
            v[-5].color = c & 0xff000000;
        v[-4].color = v[-5].color;
        float u0 = m_left->Evaluate(values);
        float v0 = m_top->Evaluate(values);
        float w = m_height->Evaluate(values);
        v[-5].u = u0;
        v[-5].v = v0;
        v[-4].u = u0;
        v[-4].v = v0 + w;
        v[-3] = v[-4];
    }
    *(RingVertex**)place += 6;
}
}
