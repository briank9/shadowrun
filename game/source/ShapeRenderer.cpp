// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShapeRenderer.cpp - the name is ours, the exe does not give the original one away.
// Particles that are 3D shapes. The functions are at 0x006c9200-0x006ca7a9 in the exe.
#include "RendererKinds.h"
#include "ComponentKinds.h"
#include "DirectionFrame.h"
#include "ElementalAtomList.h"
#include "EmitterMath.h"
#include "ErrorList.h"
#include "MatrixFromAnglesCode.h"
#include "RandomNumber.h"
#include "Physics.h"
#include "Requests.h"
#include "Stream.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* value, long newValue, long oldValue);

namespace IO
{
// Requests.h has the other order of the last two arguments.
void LoadShared(const ResourceId& id, int priority, void* context, NodeReferenceBase* out, WaitingRequests* requests,
                int (*function)(FinishedRequest* request, int unknown));   // 0x005121b0
}

namespace PixelStorm
{
NodeClassData* ShapeRenderer::s_class;

static const unsigned short s_versions[] = { 0, 1, 7 };                  // 0x00f403f4

// FUNCTION: 006c9200 ?UnregisterClass@ShapeRenderer@PixelStorm@@SAXXZ
void ShapeRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006ca0d0 ?Create@ShapeRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ShapeRenderer::Create(HandlePool pool) { return new (pool) ShapeRenderer(s_class); }

// FUNCTION: 006c97f0 ??0ShapeRenderer@PixelStorm@@QAE@PAVClassData@@@Z
ShapeRenderer::ShapeRenderer(ClassData* classData) : Renderer(classData), m_left(0), m_top(0), m_width(0), m_height(0), m_picture(0) { m_next = 0; }

// FUNCTION: 006c9870 ??1ShapeRenderer@PixelStorm@@UAE@XZ
// FUNCTION: 006ca100 ??_GShapeRenderer@PixelStorm@@UAEPAXI@Z
ShapeRenderer::~ShapeRenderer()
{
    if (m_left)
        m_left->Release();
    if (m_top)
        m_top->Release();
    if (m_width)
        m_width->Release();
    if (m_height)
        m_height->Release();
    if (m_picture)
        m_picture->Release();
}

// A shape needs a component of its own.
// FUNCTION: 006c9230 ?CreateComponent@ShapeRenderer@PixelStorm@@UAEPAVComponent@2@H@Z
Component* ShapeRenderer::CreateComponent(int unknown)
{
    ShapeComponent* component = (ShapeComponent*)ShapeComponent::Create((HandlePool)4);
    component->Init(this, unknown);
    return component;
}

// FUNCTION: 006c9850 ?Vf15@ShapeRenderer@PixelStorm@@UAEXHHHHH@Z
void ShapeRenderer::Vf15(int, int, int, int, int) {}

// FUNCTION: 006c9860 ?Vf17@ShapeRenderer@PixelStorm@@UAEXHHHHHH@Z
void ShapeRenderer::Vf17(int, int, int, int, int, int) {}

// FUNCTION: 006c9930 ?Load@ShapeRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ShapeRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Renderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 4;
    stream->ReadBytes(&m_isRandom, 1)->ReadBytes(&m_shapeId, sizeof(m_shapeId));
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
    if (errors->HasErrors())
        return;
    m_picture = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    IO::LoadShared(m_shapeId, 0, this, &m_shape, &m_requests, Elemental::Atom::OnFileLoaded);
}

// FUNCTION: 006c9a50 ?Save@ShapeRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ShapeRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    Renderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_isRandom, 1)->WriteBytes(&m_shapeId, sizeof(m_shapeId));
    m_left->SaveWithLength(stream, errors);
    m_top->SaveWithLength(stream, errors);
    m_width->SaveWithLength(stream, errors);
    m_height->SaveWithLength(stream, errors);
    m_picture->SaveWithLength(stream, errors);
}

// Chooses the shape: the renderer can have a list of them and takes one by chance or the next one.
// FUNCTION: 006c9ae0 ?InitParticle@ShapeRenderer@PixelStorm@@UAEXPAMPAVComponent@2@0PBUComponentStep@2@@Z
void ShapeRenderer::InitParticle(float* values, Component* component, float* own, const ComponentStep* step)
{
    Renderer::InitParticle(values, component, own, step);
    Elemental::AtomList* shapes = (Elemental::AtomList*)m_shape.Get();
    if (!shapes)
    {
        own[1] = -1.0f;                                                // the file is not there yet
        return;
    }
    int number = 0;
    if (shapes->IsA(Elemental::AtomList::s_class))
    {
        if (m_isRandom)
        {
            int count = shapes->GetNumAtoms();
            int random = RandomNumber();
            number = random % count;
        }
        else
        {
            long found = m_next;
            long old;
            do
            {
                old = found;
                long next = old + 1;
                if (next >= shapes->GetNumAtoms())
                    next = 0;
                found = InterlockedCompareExchange(&m_next, next, old);
            } while (found != old);
            number = old;
        }
    }
    own[1] = (float)number;
}

// Chooses the shape when the file was not there before.
// FUNCTION: 006c9be0 ?UpdateParticle@ShapeRenderer@PixelStorm@@UAEXPBMPAVComponent@2@PAUParticle@2@HPBUMatrix4x3@@H@Z
void ShapeRenderer::UpdateParticle(const float* values, Component* component, Particle* particle, int unknown, const Matrix4x3* place, int unknown2)
{
    Renderer::UpdateParticle(values, component, particle, unknown, place, unknown2);
    float* number = (float*)((char*)particle + 4) + component->GetRendererValuesPlace();
    if (-1.0 == *number)
    {
        Elemental::AtomList* shapes = (Elemental::AtomList*)m_shape.GetByCall();
        if (shapes)
        {
            long chosen = 0;
            if (shapes->IsA(Elemental::AtomList::s_class))
            {
                if (m_isRandom)
                {
                    int count = shapes->GetNumAtoms();
                    chosen = RandomNumber() % count;
                }
                else
                {
                    long found = m_next;
                    do
                    {
                        chosen = found;
                        long next = chosen + 1;
                        if (next >= shapes->GetNumAtoms())
                            next = 0;
                        found = InterlockedCompareExchange(&m_next, next, chosen);
                    } while (found != chosen);
                }
            }
            *number = (float)chosen;
        }
    }
}

// How the numbers are read decides the order of the factors.
static __forceinline const float& Number(const Matrix4x3& m, int number) { return (&m.x.x)[number]; }

// Turns the shape by its own three angles, and to the viewer when the renderer wants that, and draws it.
// FUNCTION: 006ca130 ?DrawTurnedShape@ShapeRenderer@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVComponent@2@PBMABUVec3@@3PAUParticle@2@PAVParameterScope@4@@Z
void ShapeRenderer::DrawTurnedShape(Elemental::Snapshot* snapshot, Component* component, const float* values, const Vec3& eye, const Vec3& up,
                                    Particle* particle, Elemental::ParameterScope* scope)
{
    if (!m_shape.Get())
        return;
    Angles angles(Angles::Zero());
    Physics* physics = m_physics.GetByCall();
    Function* yaw = physics->GetYaw();
    if (yaw->HasCurves())
        angles.yaw = yaw->Evaluate(values);
    Function* pitch = physics->GetPitch();
    if (pitch->HasCurves())
        angles.pitch = pitch->Evaluate(values);
    Function* roll = physics->GetRoll();
    if (roll->HasCurves())
        angles.roll = roll->Evaluate(values);
    float zero = g_zero;
    Matrix4x3 local;
    ((Matrix3x3&)local).SetFromAngles(angles);
    int mode = (m_facesCamera ? 2 : 0) + (m_facesCameraUpright != 0);
    if (mode == 0)
    {
        const Matrix4x3& world = *(const Matrix4x3*)&particle->m_rotation;
        Matrix4x3 result;
        result.x.x = Number(world, 0) * Number(local, 0) + Number(world, 3) * Number(local, 1) + Number(world, 6) * Number(local, 2);
        result.y.x = Number(world, 0) * Number(local, 3) + Number(world, 3) * Number(local, 4) + Number(world, 6) * Number(local, 5);
        result.z.x = Number(world, 0) * Number(local, 6) + Number(world, 3) * Number(local, 7) + Number(world, 6) * Number(local, 8);
        result.position.x = Number(world, 0) * zero + Number(world, 3) * zero + Number(world, 6) * zero + Number(world, 9);
        result.x.y = Number(world, 4) * Number(local, 1) + Number(world, 1) * Number(local, 0) + Number(world, 7) * Number(local, 2);
        result.y.y = Number(world, 4) * Number(local, 4) + Number(world, 1) * Number(local, 3) + Number(world, 7) * Number(local, 5);
        result.z.y = Number(world, 4) * Number(local, 7) + Number(world, 1) * Number(local, 6) + Number(world, 7) * Number(local, 8);
        result.position.y = Number(world, 4) * zero + Number(world, 1) * zero + Number(world, 7) * zero + Number(world, 10);
        result.x.z = Number(world, 5) * Number(local, 1) + Number(world, 2) * Number(local, 0) + Number(world, 8) * Number(local, 2);
        result.y.z = Number(world, 5) * Number(local, 4) + Number(world, 2) * Number(local, 3) + Number(world, 8) * Number(local, 5);
        result.z.z = Number(world, 5) * Number(local, 7) + Number(world, 2) * Number(local, 6) + Number(world, 8) * Number(local, 8);
        result.position.z = Number(world, 5) * zero + Number(world, 2) * zero + Number(world, 8) * zero + Number(world, 11);
        DrawShape(snapshot, component, values, particle, scope, &result);
    }
    else
    {
        Matrix4x3 turned;
        CopyAsBlock(turned, *(const Matrix4x3*)&particle->m_rotation);
        Vec3 direction;
        direction.x = eye.x - turned.position.x;
        direction.y = eye.y - turned.position.y;
        direction.z = eye.z - turned.position.z;
        switch (mode)
        {
        case 1:
            ((DirectionFrame&)turned).TurnAxis(direction, 2, 1, -1);
            break;
        case 2:
            ((DirectionFrame&)turned).TurnAxis(direction, 2, 0, -1);
            break;
        case 3:
            ((DirectionFrame&)turned).TurnTwoAxes(direction, up, 2, 1);
            break;
        }
        DrawShape(snapshot, component, values, particle, scope, &turned);
    }
}

// FUNCTION: 006ca6b0 ?RegisterClass@ShapeRenderer@PixelStorm@@SAXXZ
void ShapeRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ShapeRenderer", Renderer::s_class, kClassGroupPixelStorm, 38, 9, s_versions, Create);
}
}
