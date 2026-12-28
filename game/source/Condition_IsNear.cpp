// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_IsNear.cpp - the name is ours, the exe does not give the original one away.
// Script condition: objects are near each other, or have parted.
// The functions are at 0x005ad2f0-0x005aea73 in the exe.
#include "Condition_IsNear.h"
#include "AI.h"
#include "ErrorList.h"
#include "GameClock.h"

namespace gaia
{
Adept::ReceiverClassData* Condition_IsNear::s_class;

static unsigned short s_versions[2];                                   // 0x01279d50

// FUNCTION: 005ad2f0 ?UnregisterClass@Condition_IsNear@gaia@@SAXXZ
void Condition_IsNear::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads the settings of the mission script condition about the distance of objects.
// FUNCTION: 005ad730 ?Load@Condition_IsNear@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_IsNear::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_radius);
        IO::Read(stream, m_waitsForNear);
        IO::Read(stream, m_ignoresHeight);
        IO::Read(stream, m_isOneEnough);
        IO::Read(stream, m_other);
    }
}

// Saves the settings of the mission script condition about the distance of objects.
// FUNCTION: 005ad7c0 ?Save@Condition_IsNear@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_IsNear::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_radius);
        IO::Write(stream, m_waitsForNear);
        IO::Write(stream, m_ignoresHeight);
        IO::Write(stream, m_isOneEnough);
        IO::Write(stream, m_other);
    }
}

// Compares the places of two groups of objects, notes those that are close to each other and tells whether the condition holds.
// FUNCTION: 005ad9e0 ?CheckDistances@Condition_IsNear@gaia@@AAE_NXZ
bool Condition_IsNear::CheckDistances()
{
    m_lastCheckTime = g_gameClock->GetExactTime();
    bool result = false;
    bool isDecided = false;
    float limit = m_radius * m_radius;
    if (m_targetPlaces.size() == 0 || m_otherPlaces.size() == 0)
        return false;
    for (Places::iterator i = m_otherPlaces.begin(); i != m_otherPlaces.end(); ++i)
    {
        if (!i->m_object.LookUp())
            continue;
        for (Places::iterator j = m_targetPlaces.begin(); j != m_targetPlaces.end(); ++j)
        {
            Adept::Receiver* object = j->m_object.LookUp();
            if (!object)
                continue;
            Vec3 distance = i->m_position - j->m_position;
            float& height = distance.y;
            if (m_ignoresHeight)
                height = 0.0f;
            if (distance.LengthSquared() < limit)
            {
                m_trigger->AddCause(object);
                if (m_isOneEnough && !isDecided)
                {
                    result = true;
                    isDecided = true;
                }
            }
            else if (!m_isOneEnough && !isDecided)
            {
                result = false;
                isDecided = true;
            }
        }
    }
    return result;
}

// Mission script condition: checks from time to time whether objects have come close to each other or have moved apart.
// FUNCTION: 005adc30 ?Update@Condition_IsNear@gaia@@UAE_NXZ
bool Condition_IsNear::Update()
{
    if (!Condition::Update())
        return false;
    if (!(m_lastCheckTime + m_checkInterval > g_gameClock->GetExactTime()))
    {
        m_trigger->ForgetCauses();
        bool isNear = CheckDistances();
        if ((!m_waitsForNear && !isNear && m_wasNear) || (m_waitsForNear && isNear))
            m_isMet = true;
        else
            m_isMet = false;
        m_wasNear = isNear;
    }
    return m_isMet;
}

// Creates the mission script condition about the distance of objects with its standard values.
// FUNCTION: 005adfc0 ??0Condition_IsNear@gaia@@QAE@PAVClassData@@@Z
Condition_IsNear::Condition_IsNear(ClassData* classData) : Condition(classData)
{
    m_isOneEnough = true;
    m_waitsForNear = true;
    m_radius = 0.0f;
    m_ignoresHeight = false;
}

// Destroys the mission script condition about the distance of objects.
// FUNCTION: 005ae070 ??1Condition_IsNear@gaia@@UAE@XZ
// FUNCTION: 005ae1f0 ??_GCondition_IsNear@gaia@@UAEPAXI@Z
Condition_IsNear::~Condition_IsNear() {}

// Creates an object of its class: gets 192 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005ae1c0 ?Create@Condition_IsNear@gaia@@SAPAXW4HandlePool@@@Z
void* Condition_IsNear::Create(HandlePool pool) { return new (pool) Condition_IsNear(s_class); }

// FUNCTION: 005ae5b0 ?RegisterClass@Condition_IsNear@gaia@@SAXXZ
void Condition_IsNear::RegisterClass()
{
    s_class =
        new Adept::ReceiverClassData(L"gaia::Condition_IsNear", Condition::s_class, kClassGroupGaia, 11, 1, s_versions, Create, 0, 0);
}

// Notes the places of all objects of a list for a distance check.
// FUNCTION: 005ae770 ?NotePlaces@Condition_IsNear@gaia@@AAEXAAV?$vector@UPlace@Condition_IsNear@gaia@@V?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@@std@@AAV?$ObjectList@VAI@gaia@@@@@Z
void Condition_IsNear::NotePlaces(Places& places, ObjectList<AI>& objects)
{
    places.clear();
    if (objects.GetCount() == 0)
        return;
    places.reserve(objects.GetCount());
    ObjectList<AI>::Iterator i(objects);
    while (AI* object = i.Get())
    {
        ++i;
        places.push_back(Place(object->GetTransform().position, object));
    }
}

// Notes the place of a single object for a distance check.
// FUNCTION: 005ae860 ?NotePlace@Condition_IsNear@gaia@@AAEXAAV?$vector@UPlace@Condition_IsNear@gaia@@V?$HeapAllocator@UPlace@Condition_IsNear@gaia@@@@@std@@PAVEntity@Adept@@@Z
void Condition_IsNear::NotePlace(Places& places, Adept::Entity* object)
{
    places.clear();
    places.reserve(1);
    places.push_back(Place(object->Vf49(0).position, object));
}

// Prepares a distance check of a mission script: collects the objects of both sides with their places.
// FUNCTION: 005ae8f0 ?PrepareStep@Condition_IsNear@gaia@@UAEXXZ
void Condition_IsNear::PrepareStep()
{
    AICoreObject::PrepareStep();
    AI* owner = m_trigger->GetOwner().LookUp();
    if (m_other.GetKind(owner) == kValueObject)
        NotePlace(m_otherPlaces, (Adept::Entity*)m_other.GetObject(owner));
    else
    {
        ObjectList<AI> characters;
        m_other.CollectCharacters(characters, m_trigger->GetOwner().Get());
        NotePlaces(m_otherPlaces, characters);
    }
    if (GetTargetKind() == kValueObject)
        NotePlace(m_targetPlaces, GetTarget());
    else
    {
        ObjectList<AI> characters;
        CollectCharacters(characters);
        NotePlaces(m_targetPlaces, characters);
    }
}
}
