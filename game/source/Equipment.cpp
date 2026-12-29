// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Equipment.cpp - the name is ours, the exe does not give the original one away.
// The base class of magic and tech. The functions are at 0x00881290-0x00881a68 in the exe.
// Not here: the empty 0x00881320; 0x00881500-0x0088158a, small functions for a stream of bits, and 0x00881540, 0x00881660, which nobody
// calls.
#include "Equipment.h"
#include "ClassData.h"
#include "EquipmentModel.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SharedWString.h"

namespace sr
{
Adept::ComponentClassData* Equipment::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f58800

// FUNCTION: 00881290 ?UnregisterClass@Equipment@sr@@SAXXZ
void Equipment::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008812b0 ??0Equipment@sr@@QAE@PAVClassData@@@Z
Equipment::Equipment(ClassData* classData) : Component(classData) {}

// FUNCTION: 008812d0 ?Create@Equipment@sr@@SAPAXW4HandlePool@@@Z
void* Equipment::Create(HandlePool pool) { return new (pool) Equipment(s_class); }

// FUNCTION: 00881310 ??1Equipment@sr@@UAE@XZ
// FUNCTION: 008815a0 ??_GEquipment@sr@@UAEPAXI@Z
Equipment::~Equipment() {}

// The names of magic and tech for the log and for testing.
// FUNCTION: 00881330 ?GetEquipmentName@sr@@YA_NAAVSharedWString@@H@Z
bool GetEquipmentName(SharedWString& name, int number)
{
    switch (number)
    {
    case Equipment::kNoEquipment:
        name = L"noEquipment";
        return true;
    case Equipment::kMinionMagic:
        name = L"minionMagic";
        return true;
    case Equipment::kTeleportMagic:
        name = L"teleportMagic";
        return true;
    case Equipment::kStrangleMagic:
        name = L"strangleMagic";
        return true;
    case Equipment::kTreeOfLifeMagic:
        name = L"treeOfLifeMagic";
        return true;
    case Equipment::kGhostMagic:
        name = L"ghostMagic";
        return true;
    case Equipment::kGustMagic:
        name = L"gustMagic";
        return true;
    case Equipment::kResurrectionMagic:
        name = L"resurrectionMagic";
        return true;
    case Equipment::kMageBlastMagic:
        name = L"mageBlastMagic";
        return true;
    case Equipment::kTransformMagic:
        name = L"transformMagic";
        return true;
    case Equipment::kGeckoTech:
        name = L"geckoTech";
        return true;
    case Equipment::kGliderTech:
        name = L"gliderTech";
        return true;
    case Equipment::kZoomTech:
        name = L"zoomTech";
        return true;
    case Equipment::kHologramTech:
        name = L"hologramTech";
        return true;
    case Equipment::kVisionTech:
        name = L"visionTech";
        return true;
    case Equipment::kHearingTech:
        name = L"hearingTech";
        return true;
    case Equipment::kSmartlinkTech:
        name = L"smartlinkTech";
        return true;
    case Equipment::kGrappleTech:
        name = L"grappleTech";
        return true;
    case Equipment::kAntiMagicTech:
        name = L"antiMagicTech";
        return true;
    case Equipment::kReflexesTech:
        name = L"reflexesTech";
        return true;
    }
    return false;
}

// FUNCTION: 008815d0 ?Load@Equipment@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Equipment::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Component::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00881600 ?Save@Equipment@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Equipment::Save(IO::Stream* stream, ErrorList* errors) { Component::Save(stream, errors); }

// FUNCTION: 00881670 ?RegisterClass@Equipment@sr@@SAXXZ
void Equipment::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Equipment", Component::s_class, kClassGroupShadowrun, 472, 0, s_versions,
                                           0, 0, Create);
}

// Returns the number of a magic or tech from its settings.
// FUNCTION: 00881770 ?GetNumber@Equipment@sr@@UAEHXZ
int Equipment::GetNumber() { return ((const NodeReference<EquipmentModel>&)m_model).Get()->GetNumber(); }

// The number of a magic or tech from its name, for the texts that show on which button it is. False for an unknown name.
// FUNCTION: 008817c0 ?FindMagicOrTech@sr@@YA_NABVSharedWString@@PAH@Z
bool FindMagicOrTech(const SharedWString& name, int* number)
{
    if (!(name != L"noEquipment"))
    {
        *number = Equipment::kNoEquipment;
        return true;
    }
    if (!(name != L"minionMagic"))
    {
        *number = Equipment::kMinionMagic;
        return true;
    }
    if (!(name != L"teleportMagic"))
    {
        *number = Equipment::kTeleportMagic;
        return true;
    }
    if (!(name != L"strangleMagic"))
    {
        *number = Equipment::kStrangleMagic;
        return true;
    }
    if (!(name != L"treeOfLifeMagic"))
    {
        *number = Equipment::kTreeOfLifeMagic;
        return true;
    }
    if (!(name != L"ghostMagic"))
    {
        *number = Equipment::kGhostMagic;
        return true;
    }
    if (!(name != L"gustMagic"))
    {
        *number = Equipment::kGustMagic;
        return true;
    }
    if (!(name != L"resurrectionMagic"))
    {
        *number = Equipment::kResurrectionMagic;
        return true;
    }
    if (!(name != L"mageBlastMagic"))
    {
        *number = Equipment::kMageBlastMagic;
        return true;
    }
    if (!(name != L"transformMagic"))
    {
        *number = Equipment::kTransformMagic;
        return true;
    }
    if (!(name != L"geckoTech"))
    {
        *number = Equipment::kGeckoTech;
        return true;
    }
    if (!(name != L"gliderTech"))
    {
        *number = Equipment::kGliderTech;
        return true;
    }
    if (!(name != L"zoomTech"))
    {
        *number = Equipment::kZoomTech;
        return true;
    }
    if (!(name != L"hologramTech"))
    {
        *number = Equipment::kHologramTech;
        return true;
    }
    if (!(name != L"visionTech"))
    {
        *number = Equipment::kVisionTech;
        return true;
    }
    if (!(name != L"hearingTech"))
    {
        *number = Equipment::kHearingTech;
        return true;
    }
    if (!(name != L"smartlinkTech"))
    {
        *number = Equipment::kSmartlinkTech;
        return true;
    }
    if (!(name != L"grappleTech"))
    {
        *number = Equipment::kGrappleTech;
        return true;
    }
    if (!(name != L"antiMagicTech"))
    {
        *number = Equipment::kAntiMagicTech;
        return true;
    }
    if (!(name != L"reflexesTech"))
    {
        *number = Equipment::kReflexesTech;
        return true;
    }
    // The name with a spelling mistake counts, too.
    if (!(name != L"ressurectionMagic"))
    {
        *number = Equipment::kResurrectionMagic;
        return true;
    }
    return false;
}
}
