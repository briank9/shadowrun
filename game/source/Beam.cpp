// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Beam.cpp - the name is ours, the exe does not give the original one away.
// A line between the effect and its target. The functions are at 0x006dad20-0x006db266 in the exe.
// Not here: the empty 0x006dad40.
#include "EmitterKinds.h"
#include "Component.h"
#include "EmitterMath.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Beam::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f40d50

// FUNCTION: 006dad20 ?UnregisterClass@Beam@PixelStorm@@SAXXZ
void Beam::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 006dad50 ??0Beam@PixelStorm@@QAE@PAVClassData@@@Z
Beam::Beam(ClassData* classData) : Trail(classData) {}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006dad70 ??1Beam@PixelStorm@@UAE@XZ
// FUNCTION: 006dadd0 ??_GBeam@PixelStorm@@UAEPAXI@Z
Beam::~Beam() {}

// FUNCTION: 006dad80 ?AddStepAmount@Beam@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Beam::AddStepAmount(const float* values, Component* component, const ComponentStep* step) {}

// Creates an object of its class: gets 104 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 006dad90 ?Create@Beam@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Beam::Create(HandlePool pool) { return new (pool) Beam(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 006dae00 ?Load@Beam@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Beam::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Trail::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 006dae30 ?Save@Beam@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Beam::Save(IO::Stream* stream, ErrorList* errors) { Trail::Save(stream, errors); }

// FUNCTION: 006dae50 ?RegisterClass@Beam@PixelStorm@@SAXXZ
void Beam::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Beam", Trail::s_class, kClassGroupPixelStorm, 10, 0, s_versions, Create);
}

// All particles of the beam at once: their number depends on the way to the target.
// FUNCTION: 006daf50 ?AddStartAmount@Beam@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Beam::AddStartAmount(const float* values, Component* component, const ComponentStep* step)
{
    float length = GetLength(Difference(GetTarget(values), Vec3(step->m_place->position)));
    float perUnit = m_amount->Evaluate(values);
    if (perUnit < 0.0f)
        perUnit = 0.0f;
    *component->GetParticles() = perUnit * length + 1.0;
}

// Emits as a trail does, but as if the effect had moved to the target in this step. Afterwards nothing is left to emit.
// FUNCTION: 006db040 ?Emit@Beam@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Beam::Emit(const float* values, Component* component, const ComponentStep* step)
{
    Matrix4x3 lastPlace;
    lastPlace = component->GetLastPlace();
    Matrix4x3 target;
    CopyAsBlock(target, *step->m_place);
    target.position = GetTarget(values);
    component->GetLastPlace().CopyFrom(*step->m_place);
    ComponentStep targetStep;
    targetStep.m_place = &target;
    targetStep.m_unknown04[0] = step->m_unknown04[0];
    targetStep.m_unknown04[1] = step->m_unknown04[1];
    targetStep.m_shift = step->m_shift;
    targetStep.m_values = step->m_values;
    targetStep.m_time = step->m_time;
    targetStep.m_unknown30 = 0;
    // ORIGINAL BUG: m_target and m_colliderTarget stay unset, but Emitter::Emit hands them to the physics.
    Trail::Emit(values, component, &targetStep);
    *component->GetParticles() = 0.0f;
    component->GetLastPlace() = lastPlace;
}
}
