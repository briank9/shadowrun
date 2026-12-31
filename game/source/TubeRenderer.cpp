// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 006cafe0 006cdba0 006cfba0 006d15f0 006d2990 006d4630 (the constructor of this class is written into them in this file only)
// TubeRenderer.cpp - the name is ours, the exe does not give the original one away.
// What the tubes and the ribbons share. The functions are at 0x006cb000-0x006d573e in the exe.
#include "TubeRenderers.h"
#include "ComponentKinds.h"
#include "DirectionFrame.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* TubeRenderer::s_class;

static const unsigned short s_versions[] = { 0, 3 };                  // 0x00f4091c

// FUNCTION: 006d5230 ?UnregisterClass@TubeRenderer@PixelStorm@@SAXXZ
void TubeRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The vertices come from WriteRing instead.
// FUNCTION: 006cb000 ?WriteParticle@TubeRenderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void TubeRenderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix) {}

// FUNCTION: 006cb010 ?Vf15@TubeRenderer@PixelStorm@@UAEXHHHHHH@Z
void TubeRenderer::Vf15(int, int, int, int, int, int) {}

// FUNCTION: 006d5260 ??0TubeRenderer@PixelStorm@@QAE@PAVClassData@@@Z
TubeRenderer::TubeRenderer(ClassData* classData) : Renderer(classData), m_left(0), m_top(0), m_width(0), m_height(0) {}

// FUNCTION: 006d5290 ??1TubeRenderer@PixelStorm@@UAE@XZ
TubeRenderer::~TubeRenderer()
{
    m_left->Release();
    m_top->Release();
    m_width->Release();
    m_height->Release();
}

// A tube needs a component of its own.
// FUNCTION: 006d5320 ?CreateComponent@TubeRenderer@PixelStorm@@UAEPAVComponent@2@H@Z
Component* TubeRenderer::CreateComponent(int unknown)
{
    TubeComponent* component = (TubeComponent*)TubeComponent::Create((HandlePool)4);
    component->Init(this, unknown);
    return component;
}

// FUNCTION: 006d5350 ?RegisterClass@TubeRenderer@PixelStorm@@SAXXZ
void TubeRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::TubeRenderer", Renderer::s_class, kClassGroupPixelStorm, 22, 8, s_versions, 0);
}

// FUNCTION: 006d5450 ?Load@TubeRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TubeRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Renderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 0;
    stream->ReadBytes(&m_unknownA0, 1);
    stream->ReadBytes(&m_endsTransparent, 1)->ReadBytes(&m_endsBlack, 1);
    m_left = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_top = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_width = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_height = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006d5540 ?Save@TubeRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TubeRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    Renderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_unknownA0, 1)->WriteBytes(&m_endsTransparent, 1)->WriteBytes(&m_endsBlack, 1);
    m_left->SaveWithLength(stream, errors);
    m_top->SaveWithLength(stream, errors);
    m_width->SaveWithLength(stream, errors);
    m_height->SaveWithLength(stream, errors);
}

// Turns the ring to the viewer first when the renderer wants that.
// FUNCTION: 006d55d0 ?WriteTurnedRing@TubeRenderer@PixelStorm@@QAEXPBMPBUVec3@@1PBUMatrix4x3@@MGIPAPAD@Z
void TubeRenderer::WriteTurnedRing(const float* values, const Vec3* eye, const Vec3* up, const Matrix4x3* matrix, float size, unsigned short number,
                                   unsigned count, char** place)
{
    int mode = (m_facesCamera ? 2 : 0) + (m_facesCameraUpright != 0);
    if (mode == 0)
    {
        WriteRing(values, size, number, count, place, matrix);
        return;
    }
    DirectionFrame turned(*matrix);
    Vec3 direction;
    direction.x = eye->x - turned.position.x;
    direction.y = eye->y - turned.position.y;
    direction.z = eye->z - turned.position.z;
    switch (mode)
    {
    case 1:
        turned.TurnAxis(direction, 2, 1, -1);
        break;
    case 2:
        turned.TurnAxis(direction, 2, 0, -1);
        break;
    case 3:
        turned.TurnTwoAxes(direction, *up, 2, 1);
        break;
    }
    WriteRing(values, size, number, count, place, &turned);
}
}
