// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalChild.cpp - the name is ours, the exe does not give the original one away.
// Elements that are fixed to another one. The functions are at 0x00565720-0x00566435 in the exe. Not here:
//   0x00565c60  UpdatePlaces: the operands of one product are still swapped
#include "ElementalElement.h"
#include "ElementalLightManager.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* Child::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f287d8

// FUNCTION: 00565720 ?UnregisterClass@Child@Elemental@@SAXXZ
void Child::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00565750 ?RegisterClass@Child@Elemental@@SAXXZ
void Child::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Child", Element::s_class, kClassGroupElemental, 2, 0, s_versions, 0);
}

// Creates the common part of an object that is fixed to another one.
// FUNCTION: 00565850 ??0Child@Elemental@@QAE@PAVClassData@@@Z
Child::Child(ClassData* classData) : Element(classData)
{
    m_localBounds.m_ball = Vec4(g_zero, g_zero, g_zero, g_zero);
    m_localBounds.m_halfSize = Vec3::Zero();
    m_localBounds.m_rotation = Quaternion(g_zero, g_zero, g_zero, g_one);
    m_localPlace = MakeIdentityMatrix();
    m_usedLocalPlace = MakeIdentityMatrix();
}

// Loads the common part of an object that is fixed to another one.
// FUNCTION: 00565a20 ?Load@Child@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Child::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Element::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_usedLocalPlace.CopyFrom(m_worldPlace);
        m_localPlace.CopyFrom(m_worldPlace);
        m_localBounds = m_bounds;
    }
}

// Saves the local place and bounds where Element has those in the world.
// FUNCTION: 00565ae0 ??1Child@Elemental@@UAE@XZ
Child::~Child()
{
    Element* parent = m_parent.LookUp();
    if (parent)
        parent->RemoveChild(this);
}

// Saves the common part of an object that is fixed to another one, with its own place and its place in the world.
// FUNCTION: 00565b80 ?Save@Child@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Child::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_flags, sizeof(m_flags));
        if (!(m_flags & kHasIdentityPlace))
            stream->WriteBytes(&m_usedLocalPlace, sizeof(m_usedLocalPlace));
        stream->WriteBytes(&m_localBounds, sizeof(m_localBounds));
    }
}

// Sets the place in the world of an object that can be fixed to another one.
// FUNCTION: 00565be0 ?SetWorldPlace@Child@Elemental@@UAEXABUMatrix4x3@@@Z
void Child::SetWorldPlace(const Matrix4x3& place)
{
    m_worldPlace = place;
    SetLocalPlace(place);
}

// Works out the place in the world of an object and tells the light manager when it moved.
// FUNCTION: 00566270 ?UpdateOwnPlace@Child@Elemental@@UAEXI@Z
void Child::UpdateOwnPlace(unsigned)
{
    if ((m_flags & kVisibility) == kIsHidden)
    {
        m_flags &= ~kHasMoved;
        return;
    }
    m_usedLocalPlace.CopyFrom(m_localPlace);
    m_flags &= ~kHasMoved;
    m_worldPlace.CopyFrom(m_localPlace);
    UpdateBounds();
    if (m_lightRecord != -1)
    {
        LightManager* manager = g_lightManager;
        manager->UpdateRecord(this);
    }
}
}
