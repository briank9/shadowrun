// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAggregateShape.cpp - the name follows the class; the exe does not give away the name of the original file.
// The joined parts of a sector and which of them are drawn. The functions are at 0x008d83a0-0x008d8e07.
#include "SrAggregateShape.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "NodeLite.h"
#include "SrAggregatePrimitive.h"
#include "Stream.h"
#include <string.h>

namespace sr
{
NodeClassData* srAggregateShape::s_class;                              // 0x01959f30

// FUNCTION: 008d83a0 ?UnregisterClass@srAggregateShape@sr@@SAXXZ
void srAggregateShape::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// Nothing more than the base class does.
// FUNCTION: 008d83c0 ?CancelRequests@srAggregateShape@sr@@UAEXXZ
void srAggregateShape::CancelRequests() { Adept::Shape::CancelRequests(); }

// Loads what the base class has; the parts are not in the files.
// FUNCTION: 008d8470 ?Load@srAggregateShape@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srAggregateShape::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Shape::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008d84a0 ?Save@srAggregateShape@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srAggregateShape::Save(IO::Stream* stream, ErrorList* errors) { Adept::Shape::Save(stream, errors); }

// FUNCTION: 008d84e0 ??0srAggregateShape@sr@@QAE@PAVClassData@@@Z
srAggregateShape::srAggregateShape(ClassData* classData) : Adept::Shape(classData) {}

// FUNCTION: 008d8520 ?Vf1E@srAggregateShape@sr@@UAE_NXZ
bool srAggregateShape::Vf1E() { return false; }

// FUNCTION: 008d8530 ??1srAggregateShape@sr@@UAE@XZ
srAggregateShape::~srAggregateShape() {}

// FUNCTION: 008d8570 ?Create@srAggregateShape@sr@@SAPAXW4HandlePool@@@Z
void* srAggregateShape::Create(HandlePool pool) { return new (pool) srAggregateShape(s_class); }

static const unsigned short s_versions[] = { 0 };                      // 0x00f5d6a0

// FUNCTION: 008d87d0 ?RegisterClass@srAggregateShape@sr@@SAXXZ
void srAggregateShape::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srAggregateShape", Adept::Shape::s_class, 17, 564, 2, s_versions, Create);
}

// Finds the parts that are in view. For each part the shaders get a number that tells whether to draw it and, when the lights are known,
// a second one that tells whether a light reaches it.
// FUNCTION: 008d8930 ?ChooseParts@srAggregateShape@sr@@QAE_NPAVsrSector@2@PAVSnapshot@Elemental@@PAVParameterScope@5@PBVViewVolume@Adept@@ABUVec4@@AAH5@Z
bool srAggregateShape::ChooseParts(srSector* sector, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolume* volume,
                                   const Vec4& tolerance, int& numVisible, int& numHidden)
{
    int count = m_partBounds.GetSize();
    int* visible;
    if (!scope->AddInts(snapshot, Elemental::kVisibleParts, &visible, count))
        return false;
    int* lit = 0;
    if (scope->HasLights() && !scope->AddInts(snapshot, Elemental::kLitParts, &lit, count))
        return false;
    int seen = numVisible;
    int hidden = numHidden;
    int numParts = m_partBounds.GetSize();
    int i;
    for (i = 0; i < numParts; ++i)
    {
        int isVisible;
        switch (m_boundsKinds[i])
        {
        case kBall:
        {
            Vec4 ball = m_partBounds[i].m_ball;
            isVisible = volume->TestBall(ball, tolerance);
            break;
        }
        case kBox:
        {
            Elemental::Bounds bounds = m_partBounds[i];
            isVisible = volume->TestBox(bounds, tolerance);
            break;
        }
        default:
            isVisible = m_boundsKinds[i] == kAlwaysVisible;
            break;
        }
        visible[i] = isVisible;
        if (isVisible)
            ++seen;
        else
            ++hidden;
    }
    numVisible = seen;
    numHidden = hidden;
    if (lit)
    {
        memset(lit, 0, count * sizeof(int));
        for (i = 0; i < numParts; ++i)
        {
            if (visible[i])
            {
                switch (m_boundsKinds[i])
                {
                case kBall:
                    lit[i] = scope->IsBallLit(&m_partBounds[i].m_ball);
                    break;
                case kBox:
                    lit[i] = scope->IsLit(&m_partBounds[i]);
                    break;
                case kAlwaysVisible:
                    lit[i] = 1;
                    break;
                }
            }
        }
    }
    bool isAnyVisible = false;
    for (i = 0; i < numParts; ++i)
        if (visible[i])
            isAnyVisible = true;
    return isAnyVisible;
}

// A volume without planes lets nothing through.
static inline int SeesBall(const Adept::ViewVolumePair* volumes, const Vec4& ball, const Vec4& tolerance)
{
    if (!volumes || volumes->m_first->m_numPlanes && volumes->m_first->TestBall(ball, tolerance)
        || volumes->m_second->m_numPlanes && volumes->m_second->TestBall(ball, tolerance))
        return 1;
    return 0;
}
static inline int SeesBox(const Adept::ViewVolumePair* volumes, const Elemental::Bounds& bounds, const Vec4& tolerance)
{
    if (!volumes || volumes->m_first->m_numPlanes && volumes->m_first->TestBox(bounds, tolerance)
        || volumes->m_second->m_numPlanes && volumes->m_second->TestBox(bounds, tolerance))
        return 1;
    return 0;
}

// The same for a portal, where a part is drawn when one of the two volumes has it. Without volumes all parts are drawn.
// FUNCTION: 008d8bd0 ?ChooseParts@srAggregateShape@sr@@QAE_NPAVSnapshot@Elemental@@PAVParameterScope@4@PBUViewVolumePair@Adept@@ABUVec4@@AAH4@Z
bool srAggregateShape::ChooseParts(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolumePair* volumes,
                                   const Vec4& tolerance, int& numVisible, int& numHidden)
{
    int* visible;
    if (!scope->AddInts(snapshot, Elemental::kVisibleParts, &visible, m_partBounds.GetSize()))
        return false;
    int seen = numVisible;
    int hidden = numHidden;
    int numParts = m_partBounds.GetSize();
    int i;
    for (i = 0; i < numParts; ++i)
    {
        int isVisible;
        switch (m_boundsKinds[i])
        {
        case kBall:
        {
            Vec4 ball = m_partBounds[i].m_ball;
            isVisible = SeesBall(volumes, ball, tolerance);
            break;
        }
        case kBox:
        {
            Elemental::Bounds bounds = m_partBounds[i];
            isVisible = SeesBox(volumes, bounds, tolerance);
            break;
        }
        default:
            isVisible = m_boundsKinds[i] == kAlwaysVisible;
            break;
        }
        visible[i] = isVisible;
        if (isVisible)
            ++seen;
        else
            ++hidden;
    }
    numVisible = seen;
    numHidden = hidden;
    bool isAnyVisible = false;
    for (i = 0; i < numParts; ++i)
        if (visible[i])
            isAnyVisible = true;
    return isAnyVisible;
}
}
// INLINE: 008d88d0 ??_GsrAggregateShape@sr@@UAEPAXI@Z
// INSTANTIATE: template class Array<Elemental::Bounds>;
// INSTANTIATE: template class ObjectList<sr::srAggregateShape>;
// INLINE: 008d80c0 ??0?$Array@UBounds@Elemental@@@@QAE@XZ
// INLINE: 008d85d0 ?Resize@?$Array@UBounds@Elemental@@@@QAEXH@Z
// INLINE: 008d9c60 ??Y?$ObjectList@VsrAggregateShape@sr@@@@QAEAAV0@PBVsrAggregateShape@sr@@@Z
