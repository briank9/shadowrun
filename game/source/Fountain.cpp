// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Fountain.cpp - the name is ours, the exe does not give the original one away.
// Particles that start in an ellipsoid. The functions are at 0x006de210-0x006df0e6 in the exe.
// Not here: the empty 0x006de230 and 0x006de760 (StartParticle; close, but the order of some multiplications is wrong).
#include "EmitterKinds.h"
#include "Component.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Fountain::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41008

// FUNCTION: 006de210 ?UnregisterClass@Fountain@PixelStorm@@SAXXZ
void Fountain::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter that throws out particles like a fountain.
// FUNCTION: 006de240 ??0Fountain@PixelStorm@@QAE@PAVClassData@@@Z
Fountain::Fountain(ClassData* classData) : Emitter(classData), m_startAmount(0), m_amount(0), m_width(0), m_height(0), m_depth(0), m_minimumAngle(0), m_maximumAngle(0), m_speed(0) {}

// Destroys the settings of an emitter that throws out particles like a fountain.
// FUNCTION: 006de280 ??1Fountain@PixelStorm@@UAE@XZ
// FUNCTION: 006de380 ??_GFountain@PixelStorm@@UAEPAXI@Z
Fountain::~Fountain()
{
    m_startAmount->Release();
    m_amount->Release();
    m_width->Release();
    m_height->Release();
    m_depth->Release();
    m_minimumAngle->Release();
    m_maximumAngle->Release();
    m_speed->Release();
}

// Creates a particle emitter of 0x68 bytes in the given memory pool, with eight empty fields after the part of its base class.
// FUNCTION: 006de330 ?Create@Fountain@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Fountain::Create(HandlePool pool) { return new (pool) Fountain(s_class); }

// Loads the settings of an emitter that throws out particles like a fountain.
// FUNCTION: 006de3b0 ?Load@Fountain@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Fountain::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Emitter::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_startAmount = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_amount = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_width = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_height = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_depth = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_minimumAngle = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_maximumAngle = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_speed = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// Saves the settings of an emitter that throws out particles like a fountain.
// FUNCTION: 006de4c0 ?Save@Fountain@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Fountain::Save(IO::Stream* stream, ErrorList* errors)
{
    Emitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_startAmount->SaveWithLength(stream, errors);
        m_amount->SaveWithLength(stream, errors);
        m_width->SaveWithLength(stream, errors);
        m_height->SaveWithLength(stream, errors);
        m_depth->SaveWithLength(stream, errors);
        m_minimumAngle->SaveWithLength(stream, errors);
        m_maximumAngle->SaveWithLength(stream, errors);
        m_speed->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 006de530 ?RegisterClass@Fountain@PixelStorm@@SAXXZ
void Fountain::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Fountain", Emitter::s_class, kClassGroupPixelStorm, 8, 0, s_versions, Create);
}

// Starts with an amount of 0.
// FUNCTION: 006de630 ?InitAmount@Fountain@PixelStorm@@UAEXPAVComponent@2@@Z
void Fountain::InitAmount(Component* component) { component->SetAmount(0.0f); }

// The particles that are there at once.
// FUNCTION: 006de650 ?AddStartAmount@Fountain@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Fountain::AddStartAmount(const float* values, Component* component, const ComponentStep* step)
{
    float amount = m_startAmount->Evaluate(values);
    if (amount < 0.0f)
        amount = 0.0f;
    *component->GetParticles() += amount;
}

// Adds the particles for the time of the step; none when the component ends in this step.
// FUNCTION: 006de6a0 ?AddStepAmount@Fountain@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Fountain::AddStepAmount(const float* values, Component* component, const ComponentStep* step)
{
    float* amount = component->GetParticles();
    if (component->GetEmitterAgeAfter(step->m_time) >= 1.0)
    {
        *amount = 0.0f;
        return;
    }
    float perSecond = m_amount->Evaluate(values);
    if (perSecond < 0.0f)
        perSecond = 0.0f;
    *amount += step->m_time * perSecond;
}

// Sets the amount back to 0.
// FUNCTION: 006de740 ?ClearAmount@Fountain@PixelStorm@@UAEXPAVComponent@2@@Z
void Fountain::ClearAmount(Component* component) { component->SetAmount(0.0f); }
}
