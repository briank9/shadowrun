// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HKFootIKData.cpp - the name is ours, the exe does not give the original one away.
// The settings for placing the feet of a character on the ground. The functions are at 0x0061acf0-0x0061b1f9 in the exe.
#include "HKFootIKData.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Havok
{
NodeClassData* HKFootIKData::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f30d1c

// FUNCTION: 0061acf0 ?UnregisterClass@HKFootIKData@Havok@@SAXXZ
void HKFootIKData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The copy of sinf from <math.h>:
// INLINE: 0061ad20 _sinf

// Sets up the foot IK data with its default distances, limits and gains and stores the sine of the slope limit.
// FUNCTION: 0061ad40 ??0HKFootIKData@Havok@@QAE@PAVClassData@@@Z
HKFootIKData::HKFootIKData(ClassData* classData) : IO::Cachable(classData)
{
    m_onlyMarkedFeet = false;
    m_minFlatNormal = 0.99f;
    m_minSlopeNormal = 0.75f;
    m_maxPelvisDrop = 0.2f;
    m_footEnd = Vec3(0.0f, 0.0f, 0.0f);
    m_minAnkleHeight = -0.1f;
    m_maxAnkleHeight = 0.8f;
    m_cosMaxKneeAngle = -0.99f;
    m_cosMinKneeAngle = 0.99f;
    m_plantedAnkleHeight = 0.2f;
    m_raisedAnkleHeight = 0.6f;
    m_onOffGain = 0.2f;
    m_ascendingGain = 1.0f;
    m_descendingGain = 1.0f;
    m_raisedGain = 1.0f;
    m_plantedGain = 1.0f;
    m_sineOfMinSlopeNormal = sinf(m_minSlopeNormal);
}

// Creates an object of its class: gets 144 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 0061ae50 ?Create@HKFootIKData@Havok@@SAPAXW4HandlePool@@@Z
void* HKFootIKData::Create(HandlePool pool) { return new (pool) HKFootIKData(s_class); }

// FUNCTION: 0061ae90 ?RegisterClass@HKFootIKData@Havok@@SAXXZ
void HKFootIKData::RegisterClass()
{
    s_class = new NodeClassData(L"Havok::HKFootIKData", IO::Cachable::s_class, kClassGroupHavok, 37, 0, s_versions, Create);
}

// Loads the foot placement (foot IK) settings from a resource stream and precomputes the sine of one of its angles.
// FUNCTION: 0061af90 ?Load@HKFootIKData@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HKFootIKData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_onlyMarkedFeet);
        IO::Read(stream, m_minFlatNormal);
        IO::Read(stream, m_minSlopeNormal);
        IO::Read(stream, m_maxPelvisDrop);
        IO::Read(stream, m_footEnd);
        IO::Read(stream, m_minAnkleHeight);
        IO::Read(stream, m_maxAnkleHeight);
        IO::Read(stream, m_cosMaxKneeAngle);
        IO::Read(stream, m_cosMinKneeAngle);
        IO::Read(stream, m_plantedAnkleHeight);
        IO::Read(stream, m_raisedAnkleHeight);
        IO::Read(stream, m_onOffGain);
        IO::Read(stream, m_ascendingGain);
        IO::Read(stream, m_descendingGain);
        IO::Read(stream, m_raisedGain);
        IO::Read(stream, m_plantedGain);
        m_sineOfMinSlopeNormal = sinf(m_minSlopeNormal);
    }
}

// Saves the settings for placing the feet of a character on the ground (foot IK).
// FUNCTION: 0061b0e0 ?Save@HKFootIKData@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HKFootIKData::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_onlyMarkedFeet);
        IO::Write(stream, m_minFlatNormal);
        IO::Write(stream, m_minSlopeNormal);
        IO::Write(stream, m_maxPelvisDrop);
        IO::Write(stream, m_footEnd);
        IO::Write(stream, m_minAnkleHeight);
        IO::Write(stream, m_maxAnkleHeight);
        IO::Write(stream, m_cosMaxKneeAngle);
        IO::Write(stream, m_cosMinKneeAngle);
        IO::Write(stream, m_plantedAnkleHeight);
        IO::Write(stream, m_raisedAnkleHeight);
        IO::Write(stream, m_onOffGain);
        IO::Write(stream, m_ascendingGain);
        IO::Write(stream, m_descendingGain);
        IO::Write(stream, m_raisedGain);
        IO::Write(stream, m_plantedGain);
    }
}
}
