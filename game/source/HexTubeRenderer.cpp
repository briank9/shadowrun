// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HexTubeRenderer.cpp - the name is ours, the exe does not give the original one away.
// Tubes with six sides. The functions are at 0x006cb620-0x006cb9af in the exe.
#include "TubeRenderers.h"
#include "ColorFunction.h"
#include "EffectAllocator.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TubeMath.h"

namespace PixelStorm
{
NodeClassData* HexTubeRenderer::s_class;
Array<Vec3>*   HexTubeRenderer::s_corners;

static const unsigned short s_versions[] = { 0 };                  // 0x00f4052c

// FUNCTION: 006cb950 ?UnregisterClass@HexTubeRenderer@PixelStorm@@SAXXZ
void HexTubeRenderer::UnregisterClass()
{
    delete s_corners;
    s_corners = 0;
    delete s_class;
    s_class = 0;
}

// INLINE: 006cb020 ??1HexTubeRenderer@PixelStorm@@UAE@XZ
// INLINE: 006cb660 ??_GHexTubeRenderer@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006cb620 ?Create@HexTubeRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HexTubeRenderer::Create(HandlePool pool) { return new (pool) HexTubeRenderer(s_class); }

// FUNCTION: 006cb690 ?Load@HexTubeRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HexTubeRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TubeRenderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 0;
    m_verticesPerPart = 3;
    m_numParts = 12;
}

// FUNCTION: 006cb6e0 ?Save@HexTubeRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HexTubeRenderer::Save(IO::Stream* stream, ErrorList* errors) { TubeRenderer::Save(stream, errors); }

// FUNCTION: 006cb750 ?RegisterClass@HexTubeRenderer@PixelStorm@@SAXXZ
void HexTubeRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HexTubeRenderer", TubeRenderer::s_class, kClassGroupPixelStorm, 28, 8, s_versions, Create);
    s_corners = new (g_effectHeapReference) Array<Vec3>(6);
    Vec3* corners = s_corners->GetData();
    corners[0] = Vec3(0, 0, 1);
    corners[1] = Vec3(0.8660254f, 0, 0.5f);
    corners[2] = Vec3(0.8660254f, 0, -0.5f);
    corners[3] = Vec3(0, 0, -1);
    corners[4] = Vec3(-0.8660254f, 0, -0.5f);
    corners[5] = Vec3(-0.8660254f, 0, 0.5f);
}

// The same as Multiply as a function of its own. Nobody calls it.
// FUNCTION: 006cb0d0 ?MultiplyByCall@PixelStorm@@YAPAURingMatrix@1@AAU21@ABU21@ABURingPlace@1@@Z
RingMatrix* MultiplyByCall(RingMatrix& out, const RingMatrix& a, const RingPlace& b)
{
    Multiply(out, a, b);
    return &out;
}

// Writes the ring at one particle: where the next part starts and, when it is not the first one, where the part before it ends.
// FUNCTION: 006cb9b0 ?WriteRing@HexTubeRenderer@PixelStorm@@UAEXPBMMGIPAPADPBUMatrix4x3@@@Z
void HexTubeRenderer::WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix)
{
    RingVertex* p = *(RingVertex**)place;
    RingVertex* q = p - 36;
    RingPoint c[6];
    RingMatrix t;
    const float one = g_one;
    t.Build(size, *(const RingPlace*)matrix, one);
    ColorFunction* colors = m_color;
    const RingVector* points = (const RingVector*)s_corners->GetData();
    c[0] = points[0];
    c[1] = points[1];
    c[2] = points[2];
    c[3] = points[3];
    c[4] = points[4];
    c[5] = points[5];
    RingVector r;
    if (number > 0u)
    {
        RingPoint h;
        t.MulTo(h, c[0]);
        h.Project(r);
        p[0].position = r;
        t.MulTo(h, c[1]);
        h.Project(r);
        p[4].position = r;
        t.MulTo(h, c[2]);
        h.Project(r);
        p[10].position = r;
        t.MulTo(h, c[3]);
        h.Project(r);
        p[16].position = r;
        t.MulTo(h, c[4]);
        h.Project(r);
        p[22].position = r;
        t.MulTo(h, c[5]);
        h.Project(r);
        p[28].position = r;
        unsigned color = colors->EvaluatePacked(values);
        p[0].color = color;
        p[4].color = color;
        p[10].color = color;
        p[16].color = color;
        p[22].color = color;
        p[28].color = color;
        float u = m_left->Evaluate(values);
        float v = m_top->Evaluate(values);
        float du = m_width->Evaluate(values);
        float dv = m_height->Evaluate(values);
        u += number * du;
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = v + (1.0f / 6.0f) * dv;
        p[10].u = u;
        p[10].v = v + (2.0f / 6.0f) * dv;
        p[16].u = u;
        p[16].v = v + (3.0f / 6.0f) * dv;
        p[22].u = u;
        p[22].v = v + (5.0f / 6.0f) * dv;                              // ORIGINAL BUG: this is the number for p[28], which gets none; it should be 4 / 6
        p[34] = p[5] = p[0];
        p[11] = p[6] = p[4];
        p[17] = p[12] = p[10];
        p[23] = p[18] = p[16];
        p[29] = p[24] = p[22];
        p[35] = p[30] = p[28];
        if (number != count)
        {
            q[33] = q[32] = q[1] = p[0];
            q[7] = q[3] = q[2] = p[4];
            q[13] = q[9] = q[8] = p[10];
            q[19] = q[15] = q[14] = p[16];
            q[25] = q[21] = q[20] = p[22];
            q[31] = q[27] = q[26] = p[28];
        }
    }
    else
    {
        RingPoint h;
        t.MulTo(h, c[0]);
        h.Project(r);
        q[1].position = r;
        t.MulTo(h, c[1]);
        h.Project(r);
        q[2].position = r;
        t.MulTo(h, c[2]);
        h.Project(r);
        q[8].position = r;
        t.MulTo(h, c[3]);
        h.Project(r);
        q[14].position = r;
        t.MulTo(h, c[4]);
        h.Project(r);
        q[20].position = r;
        t.MulTo(h, c[5]);
        h.Project(r);
        q[26].position = r;
        q[1].color = colors->EvaluatePacked(values);
        if (m_endsTransparent)
            q[1].alpha = 0;
        else if (m_endsBlack)
            q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        q[14].color = q[1].color;
        q[20].color = q[1].color;
        q[26].color = q[1].color;
        float u = m_left->Evaluate(values);
        float v = m_top->Evaluate(values);
        float dv = m_height->Evaluate(values);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = v + (1.0f / 6.0f) * dv;
        q[8].u = u;
        q[8].v = v + (2.0f / 6.0f) * dv;
        q[14].u = u;
        q[14].v = v + (3.0f / 6.0f) * dv;
        q[20].u = u;
        q[20].v = v + (4.0f / 6.0f) * dv;
        q[26].u = u;
        q[26].v = v + (5.0f / 6.0f) * dv;
        q[33] = q[32] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
        q[19] = q[15] = q[14];
        q[25] = q[21] = q[20];
        q[31] = q[27] = q[26];
    }
    *(RingVertex**)place += 36;
}
}
