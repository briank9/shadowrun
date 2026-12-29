// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrLightRecords.cpp - the name is ours, the exe does not give the original one away.
// The second half of the class sr::srLightManager: finds out which light shines on which thing. Every light and every thing has a record
// with its bounds. Pairs whose bounds overlap in all three directions become links in both records, a part of them for each picture.
// The functions are at 0x007a5e70-0x007a94a0 in the exe.
#include "SrLightManager.h"
#include "AdeptShellData.h"
#include "BoxCode.h"
#include "ElementalElement.h"
#include "GameClock.h"
#include "Havok.h"
#include "HavokManager.h"
#include "LockHolder.h"
#include "SrBiped.h"
#include "SrLight.h"
#include "World.h"
#include <float.h>
#include <math.h>

extern const float g_tenth;                                            // 0x00f1b1fc

bool HasLightDisplay();                                                // 0x00727840  the name is a guess: no server and not in the menus
__int64 GetTicks();                                                    // 0x00671b90
double TicksToSeconds(const __int64* ticks);                           // 0x00671bd0

namespace Adept
{
// A thing that draws several elements. Only what the function here uses.
class Shape : public Elemental::Child
{
public:
    static NodeClassData* s_class;                                     // 0x0127933c

    virtual int GetNumElements() = 0;                                  // 0x00519f40
};
}

namespace sr
{
extern ClassData* g_sectorClass;                                       // 0x01957964
extern ClassData* g_cellClass1279218;                                  // 0x01279218  a class of cells that sectors belong to

// The values of a record without light.
extern Vec3 g_noLightDirection;                                        // 0x011022c0
extern Vec4 g_noLightColor;                                            // 0x011022b0

inline double GetSeconds()
{
    __int64 ticks = GetTicks();
    return TicksToSeconds(&ticks);
}

// Writes the new value and returns whether it is really another one.
// INLINE: 007a6930 ?Replace@sr@@YA_NAAMM@Z
inline bool Replace(float& value, float newValue)
{
    bool isNew = fabsf(value - newValue) > 0.01f;
    value = newValue;
    return isNew;
}

inline bool IsLightRecordInPlace(unsigned number) { return (number >> 31) == 0 && !(number & kHasOwnConstants); }
inline bool HasOwnConstantsInPlace(unsigned number) { return (number >> 31) == 0 && (number & kHasOwnConstants); }

inline void SetPoint(Vec3& point, float x, float y, float z)
{
    point.x = x;
    point.y = y;
    point.z = z;
}

inline void SetAll(Box& box, float value)
{
    SetPoint(box.min, value, value, value);
    SetPoint(box.max, value, value, value);
}

inline void SetAroundBall(Box& box, float x, float y, float z, const Vec4& ball)
{
    box.min.x = x - ball.w;
    box.max.x = ball.w + x;
    box.min.y = y - ball.w;
    box.max.y = ball.w + y;
    box.min.z = z - ball.w;
    box.max.z = ball.w + z;
}

// FUNCTION: 007a5e70 ?SetStrength@LightLink@sr@@QAEXM@Z
void LightLink::SetStrength(float strength) { m_strength = (unsigned)(strength * 1023.0); }

// The links to things that move are only good for two pictures.
// FUNCTION: 007a5f50 ?GetNumLinks@LightRecord@sr@@QBEHH@Z
int LightRecord::GetNumLinks(int frame) const
{
    if (m_frame == frame || m_frame + 1 == frame)
        return m_fixedLinks.m_count + m_links.m_count;
    return m_fixedLinks.m_count;
}

// What the number of a record says. The first function is true for one of no record.
// FUNCTION: 007a5f80 ?IsNoRecord@srLightManager@sr@@AAE_NI@Z
bool srLightManager::IsNoRecord(unsigned number)
{
    if ((number & kNoLightRecord) == kNoLightRecord)
        return true;
    return false;
}

// FUNCTION: 007a5fa0 ?IsLightRecord@srLightManager@sr@@AAE_NI@Z
bool srLightManager::IsLightRecord(unsigned number)
{
    if ((number & kNoLightRecord) || (number & kHasOwnConstants))
        return false;
    return true;
}

// FUNCTION: 007a5fc0 ?HasOwnConstants@srLightManager@sr@@AAE_NI@Z
bool srLightManager::HasOwnConstants(unsigned number)
{
    if (!(number & kNoLightRecord) && (number & kHasOwnConstants))
        return true;
    return false;
}

// FUNCTION: 007a5fe0 ?GetConstantsPlace@srLightManager@sr@@AAEHH@Z
int srLightManager::GetConstantsPlace(int number)
{
    if (number & kHasOwnConstants)
        return number & 0xffff;
    return -1;
}

// The number that an element with constants of its own keeps instead of a record: the place with a mark for it.
// FUNCTION: 007a6000 ?MakeConstantsNumber@srLightManager@sr@@AAEIH@Z
unsigned srLightManager::MakeConstantsNumber(int place) { return (place & 0xffff) | kHasOwnConstants; }

// Only with a picture to draw: brings the light from the probes, the pictures of the shadows and the shader constants up to date.
// FUNCTION: 007a6020 ?UpdateEntityLighting@srLightManager@sr@@UAEXXZ
void srLightManager::UpdateEntityLighting()
{
    if (HasLightDisplay())
    {
        Adept::CountedLockGuard guard(&m_recordLock);
        UpdateProbeLight();
        UpdateShadowPictures();
        UpdateThingConstants();
    }
}

// Brings the lights up to date and then the links between lights and lit elements.
// FUNCTION: 007a60b0 ?Update@srLightManager@sr@@UAEX_N@Z
void srLightManager::Update(bool isAtOnce)
{
    UpdateLights(isAtOnce);
    UpdateLinks(isAtOnce);
}

// Empties the record: no element, no links, no parent, not in the chain of free ones, the place in the origin.
// FUNCTION: 007a62d0 ?Reset@LightRecord@sr@@QAEXXZ
void LightRecord::Reset()
{
    m_flags = 0;
    m_element = 0;
    m_nextFree = -1;
    m_parent = -1;
    m_unknownCC = -1;
    m_frame = -1;
    m_moveFrame = -1;
    m_links.m_count = 0;
    m_fixedLinks.m_count = 0;
    m_offset = Vec3::Origin();
    m_envMap = 0;
    m_cell = 0;
    m_lastCell = 0;
    m_shadowPicture = -1;
    m_isPlaceNew = true;
    m_place = Vec3::Origin();
    m_mainLight.m_direction = g_noLightDirection;
    m_mainLight.m_color = g_noLightColor;
}

// Light with a direction only comes from a thousand meters away.
// FUNCTION: 007a6440 ?Fill@LightRecord@sr@@QAE_NPAVElement@Elemental@@_N111@Z
bool LightRecord::Fill(Elemental::Element* element, bool isMapPart, bool unknown20, bool unknown40, bool needsLineTest)
{
    m_offset = Vec3::Origin();
    if (element->IsA(Elemental::Light::s_class))
    {
        Elemental::Light* light = (Elemental::Light*)element;
        m_flags |= kIsLight;
        if (light->m_flags & Elemental::Light::kFlagOn)
            m_flags |= kIsOn;
        if (light->m_flags & Elemental::Light::kIsUnchanged)
            m_flags |= kIsFixed;
        if (light->m_flags & Elemental::Light::kCastsShadow)
            m_flags |= kCastsShadow;
        if (light->m_kind == Elemental::Light::kDirection)
        {
            Vec3 direction = light->m_worldPlace.z;
            const Vec3& zero = Vec3::NullVector();
            m_offset.x = (float)(zero.x - direction.x * 1000.0);
            m_offset.y = (float)(zero.y - direction.y * 1000.0);
            m_offset.z = (float)(zero.z - direction.z * 1000.0);
        }
        if (light->m_flags & 0x20000)
            m_flags |= kNotOnFixed;
        if (light->m_flags & 0x40000)
            m_flags |= kOnlyOnFixed;
    }
    else
    {
        m_flags |= kIsLit;
        if (unknown40)
            m_flags |= kUnknown40;
        else if (isMapPart)
            m_flags |= kIsMapPart | kIsFixed;
        else if (unknown20)
            m_flags |= kUnknown20 | kIsFixed;
    }
    if (needsLineTest)
        m_flags |= kNeedsLineTest;
    m_element = element;
    m_nextFree = -1;
    m_frame = -1;
    m_moveFrame = -1;
    return Has(2);
}

// For a record that is not used. nextFree: the next one in the list of the free ones.
// FUNCTION: 007a6640 ?ResetFree@LightRecord@sr@@QAEXH@Z
void LightRecord::ResetFree(int nextFree)
{
    m_flags = 0;
    m_element = 0;
    m_parent = -1;
    m_nextFree = nextFree;
    m_frame = -1;
    m_moveFrame = -1;
    m_envMap = 0;
}

// The fixed links come first.
// FUNCTION: 007a6680 ?GetLink@LightRecord@sr@@QBEII@Z
unsigned LightRecord::GetLink(unsigned number) const
{
    if (number < (unsigned)m_fixedLinks.m_count)
        return m_fixedLinks.m_links[number];
    return m_links.m_links[number - m_fixedLinks.m_count];
}

// FUNCTION: 007a66b0 ?IsAttached@srLightManager@sr@@AAE_NH@Z
bool srLightManager::IsAttached(int number)
{
    if ((number & kNoLightRecord) == 0)
        return m_records[number & 0xffff].Has(9);
    return false;
}

// The places for ready shader constants; the free ones form a list.
// FUNCTION: 007a66e0 ?TakeConstants@srLightManager@sr@@AAEHXZ
int srLightManager::TakeConstants()
{
    int place = m_firstFreeConstants;
    m_numFreeConstants--;
    m_firstFreeConstants = m_nextConstants[place];
    return place;
}

// Puts a block of shader constants back into the chain of the free ones.
// FUNCTION: 007a6700 ?ReturnConstants@srLightManager@sr@@AAEXH@Z
void srLightManager::ReturnConstants(int place)
{
    m_numFreeConstants++;
    m_nextConstants[place] = m_firstFreeConstants;
    m_firstFreeConstants = place;
}

// FUNCTION: 007a6730 ?GetConstants@srLightManager@sr@@AAEPAUVec4@@H@Z
Vec4* srLightManager::GetConstants(int place) { return &m_constants[place * 7]; }

// Takes the record of the element off the record that it hangs on.
// FUNCTION: 007a6740 ?DetachRecord@srLightManager@sr@@UAEXPAVElement@Elemental@@@Z
void srLightManager::DetachRecord(Elemental::Element* element)
{
    int number = element->m_lightRecord;
    if (number != -1)
    {
        Adept::CountedLockGuard guard(&m_recordLock);
        m_records[number].ClearFlags(LightRecord::kIsAttached);
        m_records[number].m_parent = -1;
    }
}

// Lets the element be lit like another one. Its own bounds are moved away so that no light reaches it.
// FUNCTION: 007a67b0 ?AttachRecord@srLightManager@sr@@UAEXPAVElement@Elemental@@0@Z
void srLightManager::AttachRecord(Elemental::Element* element, Elemental::Element* parent)
{
    int number = element->m_lightRecord;
    int parentNumber = parent->m_lightRecord;
    if (number != -1)
    {
        Adept::CountedLockGuard guard(&m_recordLock);
        m_records[number].SetFlags(LightRecord::kIsAttached);
        m_records[number].m_parent = parentNumber;
        ClearBounds(number);
    }
}

// Runs when one of the switches of a light has changed.
// FUNCTION: 007a6870 ?OnLightChanged@srLightManager@sr@@UAEXPAVLight@Elemental@@@Z
void srLightManager::OnLightChanged(Elemental::Light* light)
{
    unsigned number = light->m_lightRecord;
    if ((number & (kNoLightRecord | kHasOwnConstants)) == 0)
    {
        Adept::CountedLockGuard guard(&m_recordLock);
        LightRecord* record = &m_records[number];
        bool wasFixed = record->Has(2);
        if (light->m_flags & Elemental::Light::kFlagOn)
            record->m_flags |= LightRecord::kIsOn;
        else
            record->m_flags &= ~LightRecord::kIsOn;
        if (light->m_flags & Elemental::Light::kIsUnchanged)
            record->m_flags |= LightRecord::kIsFixed;
        else
            record->m_flags &= ~LightRecord::kIsFixed;
        if (light->m_flags & Elemental::Light::kCastsShadow)
            record->m_flags |= LightRecord::kCastsShadow;
        else
            record->m_flags &= ~LightRecord::kCastsShadow;
        if (wasFixed || record->Has(2))
            m_isFixedPartNew = true;
    }
}

// True for a light and a thing that may belong together. Two that never move only have to be looked at once.
// FUNCTION: 007a6980 ?MayShineOn@srLightManager@sr@@AAE_NHH@Z
bool srLightManager::MayShineOn(int first, int second)
{
    unsigned a = m_records[first].m_flags;
    unsigned b = m_records[second].m_flags;
    if (a != 0 && b != 0 && (a & LightRecord::kIsLight) != (b & LightRecord::kIsLight))
    {
        if (!m_isFixedPartNew && (a & LightRecord::kIsFixed) && (b & LightRecord::kIsFixed))
            return false;
        if ((a & LightRecord::kIsLight) && (a & LightRecord::kNotOnFixed) && (b & LightRecord::kIsFixed))
            return false;
        if ((b & LightRecord::kIsLight) && (b & LightRecord::kNotOnFixed) && (a & LightRecord::kIsFixed))
            return false;
        if ((a & LightRecord::kIsLight) && (a & LightRecord::kOnlyOnFixed) && !(b & LightRecord::kIsFixed))
            return false;
        if ((b & LightRecord::kIsLight) && (b & LightRecord::kOnlyOnFixed) && !(a & LightRecord::kIsFixed))
            return false;
        return true;
    }
    return false;
}

// Marks the lights with a visible shaft that shine on a sector.
// FUNCTION: 007a6a20 ?FindUsedShafts@srLightManager@sr@@AAEXXZ
void srLightManager::FindUsedShafts()
{
    int count = GetNumShaftLights();
    for (int i = 0; i < count; i++)
    {
        Elemental::Light* light = GetShaftLight(i);
        light->ClearFlags(Elemental::Light::kUnknown2000000);
        if ((light->m_lightRecord & (kNoLightRecord | kHasOwnConstants)) == 0)
        {
            LightRecord* record = &m_records[light->m_lightRecord];
            int numLinks = record->GetNumLinks(m_frame);
            for (int j = 0; j < numLinks; j++)
            {
                Elemental::Element* element = m_records[record->GetLink(j) & 0xffff].m_element.LookUp();
                if (element && element->IsA(g_sectorClass))
                {
                    light->SetFlags(Elemental::Light::kUnknown2000000);
                    break;
                }
            }
        }
    }
}

// Moves the clocks of the lights on. Later than in the second frame this happens only with isAtOnce, after a change of the fixed records
// or in the first step of the round; the used light shafts are looked up each time.
// FUNCTION: 007a6b90 ?UpdateLights@srLightManager@sr@@UAEX_N@Z
void srLightManager::UpdateLights(bool isAtOnce)
{
    Generic::LockHolder updateGuard(&m_updateLock);
    Generic::LockHolder lightGuard(&m_lightLock);
    Adept::CountedLockGuard recordGuard(&m_recordLock);
    Generic::LockHolder constantsGuard(&m_constantsLock);
    GameClock* clock = g_gameClock;
    float seconds = clock->GetFrameTime();
    if ((unsigned)m_frame < 2 || m_isFixedPartNew || isAtOnce || m_step == 0)
    {
        m_time = clock->GetTime();
        AdvanceLights(seconds);
    }
    FindUsedShafts();
}

// The place for a line test: of a light the light itself, of a thing the middle of its bounds.
// FUNCTION: 007a6cb0 ?GetPlaceOfRecord@srLightManager@sr@@AAEXHAAUVec3@@@Z
void srLightManager::GetPlaceOfRecord(int number, Vec3& place)
{
    LightRecord* record = &m_records[number];
    if (record->m_flags & LightRecord::kIsLight)
    {
        place = record->m_place;
        return;
    }
    int bound = number + number;
    if (m_xBounds[bound] == FLT_MAX)
    {
        place.x = FLT_MAX;
        place.y = FLT_MAX;
        place.z = FLT_MAX;
        return;
    }
    place.x = (m_xBounds[bound + 1] + m_xBounds[bound]) * 0.5 + record->m_offset.x;
    place.y = (m_yBounds[bound + 1] + m_yBounds[bound]) * 0.5 + record->m_offset.y;
    place.z = (m_zBounds[bound + 1] + m_zBounds[bound]) * 0.5 + record->m_offset.z;
}

// The list of the characters.
// FUNCTION: 007a7050 ?NoteBiped@srLightManager@sr@@AAEXI@Z
void srLightManager::NoteBiped(unsigned number)
{
    int last = m_bipeds.GetSize();
    m_bipeds.Resize(last + 1);
    m_bipeds[last] = number;
}

// Takes a record out of the list of the records of characters. The last one takes over its place.
// FUNCTION: 007a7130 ?ForgetBiped@srLightManager@sr@@AAEXI@Z
void srLightManager::ForgetBiped(unsigned number)
{
    int count = m_bipeds.GetSize();
    for (int i = 0; i < count; i++)
    {
        if (m_bipeds[i] == number)
        {
            m_bipeds[i] = m_bipeds[count - 1];
            m_bipeds.Resize(count - 1);
            return;
        }
    }
}

// Things that are hidden or empty get none. When only a few are left, neither do lights that move. Returns the number, -1: none.
// FUNCTION: 007a7260 ?AddRecord@srLightManager@sr@@UAEIPAVElement@Elemental@@_N111@Z
unsigned srLightManager::AddRecord(Elemental::Element* element, bool isMapPart, bool unknown20, bool unknown40, bool needsLineTest)
{
    bool isLeftOut = false;
    unsigned visibility = element->m_flags & Elemental::Element::kVisibility;
    if (visibility == Elemental::Element::kIsHidden)
    {
        isLeftOut = true;
    }
    else if (element->IsA<Adept::Shape>())
    {
        isLeftOut = ((Adept::Shape*)element)->GetNumElements() == 0;
    }
    else if (element->IsA(Elemental::Light::s_class))
    {
        Elemental::Light* light = (Elemental::Light*)element;
        if (m_numFree < 32 && !(light->m_flags & Elemental::Light::kIsUnchanged))
        {
            isLeftOut = true;
        }
        else if (light->m_kind == Elemental::Light::kDirection || light->m_kind == Elemental::Light::kPoint)
        {
            unsigned flags = light->m_flags;
            if ((flags & Elemental::Light::kIsUnchanged) && (flags & Elemental::Light::kHasMasks) && (flags & 0x40000))
                isLeftOut = true;
        }
    }
    int number = -1;
    bool getsNone = m_firstFree == -1 || isLeftOut;
    if (getsNone)
    {
        element->m_lightRecord = number;
    }
    else
    {
        Adept::CountedLockGuard guard(&m_recordLock);
        number = m_firstFree;
        if (number >= m_numRecords)
            m_numRecords = number + 1;
        m_firstFree = m_records[number].m_nextFree;
        m_numFree--;
        m_records[number].Fill(element, isMapPart, unknown20, unknown40, needsLineTest);
        m_nextOpen[number] = -1;
        element->m_lightRecord = number;
        UpdateRecord(element);
        Node* owner = (Node*)element->m_userCount;
        if (owner && owner->IsA(Biped::s_class))
            NoteBiped(number);
        m_haveRecordsChanged = true;
    }
    return number;
}

// Returns whether there was something to remove.
// FUNCTION: 007a7410 ?RemoveRecord@srLightManager@sr@@UAE_NPAVElement@Elemental@@@Z
bool srLightManager::RemoveRecord(Elemental::Element* element)
{
    bool result = false;
    unsigned number = element->m_lightRecord;
    if (IsLightRecordInPlace(number))
    {
        Adept::CountedLockGuard guard(&m_recordLock);
        ForgetBiped(number);
        m_records[number].ResetFree(m_firstFree);
        m_firstFree = number;
        m_numFree++;
        ClearBounds(number);
        element->m_lightRecord = -1;
        m_haveRecordsChanged = true;
        result = true;
    }
    else if (HasOwnConstantsInPlace(number))
    {
        Generic::LockHolder guard(&m_constantsLock);
        m_numFreeConstants++;
        number &= 0xffff;
        m_nextConstants[number] = m_firstFreeConstants;
        m_firstFreeConstants = number;
        result = true;
    }
    return result;
}

// The part of the world that a light reaches or a thing fills.
// FUNCTION: 007a75c0 ?GetBox@srLightManager@sr@@AAEXPAVElement@Elemental@@AAUBox@@@Z
void srLightManager::GetBox(Elemental::Element* element, Box& out)
{
    if (element->IsA(Elemental::Light::s_class) && (element->m_flags & 0x8000000))
    {
        out = ((Elemental::Light*)element)->m_reach;
        return;
    }
    int test = element->m_flags & Elemental::Element::kVisibility;
    const Vec4& ball = element->m_bounds.m_ball;
    if (test != Elemental::Element::kTestBall)
    {
        if (test != Elemental::Element::kTestBox)
        {
            if (test != 0x10)
            {
                SetAll(out, g_zero);
                return;
            }
            if (!element->IsA(g_cellClass1279218))
            {
                const Vec3& place = element->m_worldPlace.position;
                SetAroundBall(out, place.x, place.y, place.z, ball);
                return;
            }
        }
        out.SetAround((const Transform&)ball);
        return;
    }
    SetAroundBall(out, ball.x, ball.y, ball.z, ball);
}

// Runs when an element has moved. The light at a thing is taken a fifth of its height above the ground.
// FUNCTION: 007a7750 ?UpdateRecord@srLightManager@sr@@UAEXPAVElement@Elemental@@@Z
void srLightManager::UpdateRecord(Elemental::Element* element)
{
    Adept::CountedLockGuard guard(&m_recordLock);
    unsigned number = element->m_lightRecord;
    if ((number >> 31) == 0 && (number & kHasOwnConstants))
        return;
    if (IsAttachedInPlace(number) || (number >> 31) == 1)
        return;
    Box box;
    GetBox(element, box);
    int bound = number * 2;
    bool hasChanged = false;
    hasChanged |= Replace(m_xBounds[bound], box.min.x);
    hasChanged |= Replace(m_xBounds[bound + 1], box.max.x);
    hasChanged |= Replace(m_yBounds[bound], box.min.y);
    hasChanged |= Replace(m_yBounds[bound + 1], box.max.y);
    hasChanged |= Replace(m_zBounds[bound], box.min.z);
    hasChanged |= Replace(m_zBounds[bound + 1], box.max.z);
    if (hasChanged)
    {
        LightRecord& record = m_records[number];
        record.m_moveFrame = m_frame;
        if (record.Has(2))
            m_isFixedPartNew = true;
        if (record.Has(0))
        {
            record.m_place = record.m_element.Get()->m_worldPlace.position;
        }
        else if (record.Has(1))
        {
            if (box.min.x == FLT_MAX)
            {
                record.m_place = Vec3(FLT_MAX, FLT_MAX, FLT_MAX);
            }
            else
            {
                float half = g_half;
                Vec3 place;
                place.x = (box.max.x + box.min.x) * half;
                place.z = (box.max.z + box.min.z) * half;
                float part = g_two * g_tenth;
                place.y = part * (box.max.y - box.min.y) + box.min.y;
                Vec3 last = record.m_place;
                Vec3 way(last.x - place.x, last.y - place.y, last.z - place.z);
                if (way.LengthSquared() > 0.010000001f)
                {
                    record.m_place = place;
                    record.m_isPlaceNew = true;
                }
            }
        }
    }
}

// Links between two that never move go into a list of their own, which is only made when one of them has changed.
// FUNCTION: 007a7bc0 ?AddLink@srLightManager@sr@@AAEXHI@Z
void srLightManager::AddLink(int number, unsigned link)
{
    LightRecord* record = &m_records[number];
    if (record->m_frame != m_frame)
    {
        record->m_frame = m_frame;
        record->m_links.m_count = 0;
    }
    if (record->Has(2) && m_records[link & 0xffff].Has(2))
    {
        if (m_isFixedPartNew)
            record->m_fixedLinks.Add(link);
        return;
    }
    record->m_links.Add(link);
}

// Makes room for the bounds up to this place. The new ones reach nothing.
// FUNCTION: 007a7f50 ?GrowBounds@srLightManager@sr@@AAEXH@Z
void srLightManager::GrowBounds(int last)
{
    int size = m_xBounds.GetSize();
    if (last < size)
        return;
    m_xBounds.GrowTo(last);
    m_yBounds.GrowTo(last);
    m_zBounds.GrowTo(last);
    for (int i = size; i <= last; i++)
    {
        m_xBounds[i] = FLT_MAX;
        m_yBounds[i] = FLT_MAX;
        m_zBounds[i] = FLT_MAX;
    }
}

// The light goes into the lower half of the number.
// FUNCTION: 007a8260 ?AddPair@srLightManager@sr@@AAEXHH@Z
void srLightManager::AddPair(int first, int second)
{
    int thing, light;
    if (m_records[first].m_flags & LightRecord::kIsLight)
    {
        light = first;
        thing = second;
    }
    else
    {
        light = second;
        thing = first;
    }
    int pair = (thing << 16) + light;
    m_pairs.GrowTo(m_numAllPairs);
    int place = m_numAllPairs++;
    m_pairs[place] = pair;
}

// Goes through the bounds from the smallest to the largest and keeps a list of the records that have begun and not ended yet.
// FUNCTION: 007a8360 ?FindPairs@srLightManager@sr@@AAEHAAV?$HeapArray@M$E?g_lightHeapReference@@3UHeapReference@@A@@AAVRadixSort@@@Z
int srLightManager::FindPairs(HeapArray<float, g_lightHeapReference>& bounds, RadixSort& sort)
{
    int count = m_numRecords * 2;
    int* const& order = sort.Sort(bounds.GetData(), count, 1).GetOrder();
    int firstOpen = -1;
    int found = 0;
    for (int i = 0; i < count; i++)
    {
        int bound = order[i];
        if (bounds[bound] >= FLT_MAX)
            break;
        int number = bound / 2;
        if (bound & 1)
        {
            if (firstOpen != -1)
            {
                int open = firstOpen;
                int last = -1;
                do
                {
                    if (open == number)
                    {
                        if (last == -1)
                        {
                            firstOpen = m_nextOpen[open];
                            m_nextOpen[open] = -1;
                            open = firstOpen;
                        }
                        else
                        {
                            m_nextOpen[last] = m_nextOpen[open];
                            m_nextOpen[open] = -1;
                            open = m_nextOpen[last];
                        }
                    }
                    else
                    {
                        if (MayShineOn(number, open))
                        {
                            found++;
                            AddPair(number, open);
                        }
                        last = open;
                        open = m_nextOpen[open];
                    }
                } while (open != -1);
            }
        }
        else
        {
            m_nextOpen[number] = firstOpen;
            firstOpen = number;
        }
    }
    return found;
}

// Every hundredth call removes the line tests that were not used for ten seconds.
// FUNCTION: 007a8860 ?ForgetOldLineTests@srLightManager@sr@@AAEXXZ
void srLightManager::ForgetOldLineTests()
{
    if (m_tidyCountdown == 0)
    {
        LookupMap<unsigned, LineTest>::Iterator test(&m_lineTests);
        while (!test.IsAtEnd())
        {
            if (m_time - test.GetValue().m_nextTime > 10.0)
            {
                if (test.GetValue().m_number != -1)
                    gaia::g_havokManager->CancelRay(test.GetValue().m_number);
                m_lineTests.Remove(test);
            }
            else
            {
                test.Next();
            }
        }
        m_tidyCountdown = 100;
    }
    else
    {
        m_tidyCountdown--;
    }
}

// How strongly the light shines on the thing, 0 when it is off or not meant for it.
// FUNCTION: 007a8f90 ?GetLinkStrength@srLightManager@sr@@AAEMHH@Z
float srLightManager::GetLinkStrength(int light, int thing)
{
    const LightRecord& lightRecord = m_records[light];
    LightRecord* record = &m_records[thing];
    if (!lightRecord.Has(3) || (!m_isFixedPartNew && lightRecord.Has(2) && record->Has(2)) || (lightRecord.Has(10) && record->Has(2)) ||
        (lightRecord.Has(11) && !record->Has(2)))
        return 0.0f;
    if (!record->Has(8) || !lightRecord.Has(7))
        return 1.0f;
    return GetLineStrength(thing, light, record->m_element);
}

// A pair that was found three times overlaps in all three directions. Stops after 1.8 milliseconds, but not in the middle of a thing, and
// goes on there in the next picture.
// FUNCTION: 007a9050 ?AddLinks@srLightManager@sr@@AAEX_NN@Z
void srLightManager::AddLinks(bool isAtOnce, double startTime)
{
    m_pairSort.Sort(m_pairs.GetData(), m_numAllPairs, 0);
    int i = m_nextPair;
    unsigned lastThing = 0xffffffff;
    int untilTimeCheck = 100;
    while (i < m_numAllPairs)
    {
        unsigned pair = m_pairs[m_pairSort.GetOrder()[i]];
        unsigned thing = pair >> 16;
        if (!isAtOnce && untilTimeCheck <= 0 && thing != lastThing)
        {
            if (!(GetSeconds() - startTime < 0.0018f))
                break;
            untilTimeCheck = 100;
        }
        ++i;
        lastThing = thing;
        int count = 1;
        while (i < m_numAllPairs && m_pairs[m_pairSort.GetOrder()[i]] == pair)
        {
            ++count;
            ++i;
        }
        if (count == 3)
        {
            int light = pair & 0xffff;
            float strength = GetLinkStrength(light, thing);
            if (strength > 0.0f)
            {
                AddLink(light, thing);
                unsigned value = (unsigned)(strength * 1023.0);
                LightLink link(light);
                link.m_strength = value;
                AddLink(thing, link.m_value);
                m_numLinks++;
            }
        }
        --untilTimeCheck;
    }
    m_nextPair = i;
}

// Works in two steps, one for each picture, unless there is time enough or everything has to be done at once: finds the pairs, and
// makes the links.
// FUNCTION: 007a91e0 ?UpdateLinks@srLightManager@sr@@UAEX_N@Z
void srLightManager::UpdateLinks(bool isAtOnce)
{
    Generic::LockHolder updateGuard(&m_updateLock);
    Generic::LockHolder lightGuard(&m_lightLock);
    Adept::CountedLockGuard recordGuard(&m_recordLock);
    Generic::LockHolder constantsGuard(&m_constantsLock);
    double startTime = GetSeconds();
    if ((unsigned)m_frame < 2 || m_isFixedPartNew)
        isAtOnce = true;
    if (isAtOnce || m_step == 0)
    {
        m_numTestsLeft = 10;
        m_numAllPairs = 0;
        m_nextPair = 0;
        m_numLinks = 0;
        while (m_numRecords > 0 && m_records[m_numRecords - 1].m_flags == 0)
            m_numRecords--;
        if (m_isFixedPartNew)
        {
            isAtOnce = true;
            for (int i = 0; i < m_numRecords; i++)
                m_records[i].m_fixedLinks.m_count = 0;
        }
        m_numPairs = FindPairs(m_xBounds, m_xSort);
        if (m_numPairs)
        {
            m_numPairs = FindPairs(m_yBounds, m_ySort);
            if (m_numPairs)
                m_numPairs = FindPairs(m_zBounds, m_zSort);
        }
        if (!isAtOnce)
        {
            if (GetSeconds() - startTime <= 0.0018f)
                m_step = 1;
        }
    }
    if (isAtOnce || m_step == 1)
    {
        if (m_nextPair == 0)
            m_frame++;
        if (m_numPairs)
            AddLinks(isAtOnce, startTime);
        m_isFixedPartNew = false;
    }
    ForgetOldLineTests();
    if (isAtOnce)
        m_step = 0;
    else if (m_step == 1)
    {
        if (m_nextPair >= m_numAllPairs)
            m_step = 0;
    }
    else
        m_step = 1;
}
}
