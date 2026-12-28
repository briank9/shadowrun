// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Reflexes.cpp - the name is ours, the exe does not give the original one away.
// The tech for faster reflexes: for a time the character moves as the settings say.
// The functions are at 0x008639c0-0x00863f02 in the exe; the inline functions of Tech.h stand among them.
// Not here: the empty 0x00863a60 and small copies of functions of other classes.
#include "Reflexes.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "ReflexesModel.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentClassData* Reflexes::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f57384

// FUNCTION: 008639c0 ?UnregisterClass@Reflexes@sr@@SAXXZ
void Reflexes::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008639e0 ??0Reflexes@sr@@QAE@PAVClassData@@@Z
Reflexes::Reflexes(ClassData* classData) : Tech(classData) { m_timeLeft = 0.0f; }

// FUNCTION: 00863a10 ?Create@Reflexes@sr@@SAPAXW4HandlePool@@@Z
void* Reflexes::Create(HandlePool pool) { return new (pool) Reflexes(s_class); }

// FUNCTION: 00863a50 ??1Reflexes@sr@@UAE@XZ
// FUNCTION: 00863b20 ??_GReflexes@sr@@UAEPAXI@Z
Reflexes::~Reflexes() {}

// FUNCTION: 00863b50 ?Load@Reflexes@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Reflexes::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Tech::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00863b80 ?Save@Reflexes@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Reflexes::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// FUNCTION: 00863be0 ?RegisterClass@Reflexes@sr@@SAXXZ
void Reflexes::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Reflexes", Tech::s_class, kClassGroupShadowrun, 657, 0, s_versions, 0, 0,
                                           Create);
}

// Switches itself off when its time is up; only the machine that controls the character does that.
// FUNCTION: 00863ce0 ?Update@Reflexes@sr@@UAEXM@Z
void Reflexes::Update(float deltaTime)
{
    Tech::Update(deltaTime);
    Biped* owner = (Biped*)m_owner.LookUp();
    if (m_isOn)
        owner->SetHasTimedEffect(false);
    if (owner->IsControlledHere() && m_isOn && m_timeLeft > 0.0f)
    {
        m_timeLeft -= deltaTime;
        if (m_timeLeft <= 0.0f)
            SwitchOffAndRecharge(0);
    }
}

// Switches the enhanced reflexes on for the time given in the settings.
// FUNCTION: 00863d90 ?SwitchOn@Reflexes@sr@@UAEXH@Z
void Reflexes::SwitchOn(int unknown)
{
    Tech::SwitchOn(unknown);
    ReflexesModel* model = ((const NodeReference<ReflexesModel>&)m_model).Get();
    Biped* owner = (Biped*)m_owner.LookUp();
    if (owner->IsControlledHere())
        m_timeLeft = model->m_duration;
}

// Probably: ends the enhanced reflexes and sets a display value of the character back.
// FUNCTION: 00863e40 ?SwitchOff@Reflexes@sr@@UAEXH@Z
void Reflexes::SwitchOff(int unknown)
{
    if (m_isOn)
    {
        Biped* owner = (Biped*)m_owner.Get();
        if (owner->IsControlledHere())
        {
            m_timeLeft = 0.0f;
            owner->ScaleVelocity(Vec3(0.7f, 0.7f, 0.7f));
        }
        Tech::SwitchOff(unknown);
    }
}

// Tells whether the enhanced reflexes can be switched on now.
// FUNCTION: 00863eb0 ?CanSwitchOn@Reflexes@sr@@UAE_NXZ
bool Reflexes::CanSwitchOn() { return ((const NodeReference<ReflexesModel>&)m_model).Get()->m_canSwitchOn; }
}
