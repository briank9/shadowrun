// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptSite.cpp - places on a model or in a level that something can be fixed to: the classes Site, EventSite, ScalarSite and IKSite. The
// functions are at 0x00528100-0x00529351 in the exe.
#include "AdeptSite.h"
#include "AdeptEventSite.h"
#include "AdeptJointElement.h"
#include "AdeptScalarSite.h"
#include "ElementalBounds.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* Site::s_class;
NodeClassData* EventSite::s_class;
NodeClassData* ScalarSite::s_class;
NodeClassData* IKSite::s_class;

static const unsigned short s_siteVersions[] = { 0 };                  // 0x00f220a4
static const unsigned short s_eventSiteVersions[] = { 0 };             // 0x00f220a8
static const unsigned short s_scalarSiteVersions[] = { 0 };            // 0x00f220ac
static const unsigned short s_ikSiteVersions[] = { 0 };                // 0x00f220b0

// FUNCTION: 00528100 ?UnregisterClass@Site@Adept@@SAXXZ
void Site::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00528130 ?UnregisterClass@EventSite@Adept@@SAXXZ
void EventSite::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00528160 ?UnregisterClass@ScalarSite@Adept@@SAXXZ
void ScalarSite::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00528190 ?UnregisterClass@IKSite@Adept@@SAXXZ
void IKSite::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005281c0 ?SetValue@ScalarSite@Adept@@UAEXM@Z
void ScalarSite::SetValue(float value)
{
    m_value = value;
    if (value < 0.0f)
        value = 0.0f;
    else if (value > 1.0f)
        value = 1.0f;
    m_value = value;
}

// Also notes whether the pull grows or fades.
// FUNCTION: 00528200 ?SetValue@IKSite@Adept@@UAEXM@Z
void IKSite::SetValue(float value)
{
    float pull = (float)(1.0 - value);
    if (pull == 1.0f)
        m_mode = kHeld;
    else if (pull == 0.0f)
        m_mode = kFree;
    else if (pull > m_value)
        m_mode = kGrowing;
    else if (pull < m_value)
        m_mode = kFading;
    m_value = pull;
    if (pull < 0.0f)
        pull = 0.0f;
    else if (pull > 1.0f)
        pull = 1.0f;
    m_value = pull;
}

// FUNCTION: 00528330 ??0Site@Adept@@QAE@PAVClassData@@@Z
Site::Site(ClassData* classData) : Node(classData)
{
    m_name = "";
    m_element = 0;
    m_joint = 0;
    m_place = MakeIdentityMatrix();
}

// FUNCTION: 00528400 ?Load@Site@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Site::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_element = 0;
    m_joint = 0;
    IO::ReadValue(stream, m_name);
    stream->ReadBytes(&m_place, sizeof(m_place));
}

// FUNCTION: 00528460 ?Save@Site@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Site::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_name);
    stream->WriteBytes(&m_place, sizeof(m_place));
}

// FUNCTION: 005284a0 ?Create@Site@Adept@@SAPAXW4HandlePool@@@Z
void* Site::Create(HandlePool pool) { return new (pool) Site(s_class); }

// FUNCTION: 005284d0 ??1Site@Adept@@UAE@XZ
// FUNCTION: 00528ee0 ??_GSite@Adept@@UAEPAXI@Z
Site::~Site() {}

// Left out: GetWorldPlace (0x00528510) - the order in which the factors of the matrix product are loaded (78.1%); the matched text carries a filler.

// 0 when it belongs to no element.
// FUNCTION: 00528970 ?GetJoint@Site@Adept@@QAEPAVJointElement@2@XZ
JointElement* Site::GetJoint()
{
    RootJointElement* element = m_element.LookUp();
    if (element)
        return element->GetJoint(m_joint);
    return 0;
}

// FUNCTION: 00528a10 ??0EventSite@Adept@@QAE@PAVClassData@@@Z
EventSite::EventSite(ClassData* classData) : Site(classData)
{
    m_effect = 0;
    m_isRunning = false;
    m_isRefreshed = false;
}

// FUNCTION: 00528a40 ?Load@EventSite@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EventSite::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Site::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        stream->ReadBytes(&m_resource, sizeof(m_resource));
}

// FUNCTION: 00528a90 ?Save@EventSite@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EventSite::Save(IO::Stream* stream, ErrorList* errors)
{
    Site::Save(stream, errors);
    if (!errors->HasErrors())
        stream->WriteBytes(&m_resource, sizeof(m_resource));
}

// FUNCTION: 00528af0 ?Create@EventSite@Adept@@SAPAXW4HandlePool@@@Z
void* EventSite::Create(HandlePool pool) { return new (pool) EventSite(s_class); }

// FUNCTION: 00528b40 ??1EventSite@Adept@@UAE@XZ
// FUNCTION: 00529040 ??_GEventSite@Adept@@UAEPAXI@Z
EventSite::~EventSite() {}

// FUNCTION: 00528b80 ??0ScalarSite@Adept@@QAE@PAVClassData@@@Z
ScalarSite::ScalarSite(ClassData* classData) : Site(classData) { m_value = 0.0f; }

// FUNCTION: 00528bb0 ?Load@ScalarSite@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ScalarSite::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Site::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00528be0 ?Save@ScalarSite@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ScalarSite::Save(IO::Stream* stream, ErrorList* errors) { Site::Save(stream, errors); }

// FUNCTION: 00528c20 ?Create@ScalarSite@Adept@@SAPAXW4HandlePool@@@Z
void* ScalarSite::Create(HandlePool pool) { return new (pool) ScalarSite(s_class); }

// FUNCTION: 00528c60 ??1ScalarSite@Adept@@UAE@XZ
// FUNCTION: 005291a0 ??_GScalarSite@Adept@@UAEPAXI@Z
ScalarSite::~ScalarSite() {}

// FUNCTION: 00528ca0 ??0IKSite@Adept@@QAE@PAVClassData@@@Z
IKSite::IKSite(ClassData* classData) : ScalarSite(classData) { m_mode = kFree; }

// FUNCTION: 00528cd0 ?Load@IKSite@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void IKSite::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { ScalarSite::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00528d10 ?Save@IKSite@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void IKSite::Save(IO::Stream* stream, ErrorList* errors) { ScalarSite::Save(stream, errors); }

// FUNCTION: 00528d50 ?Create@IKSite@Adept@@SAPAXW4HandlePool@@@Z
void* IKSite::Create(HandlePool pool) { return new (pool) IKSite(s_class); }

// FUNCTION: 00528da0 ??1IKSite@Adept@@UAE@XZ
// FUNCTION: 00529300 ??_GIKSite@Adept@@UAEPAXI@Z
IKSite::~IKSite() {}

// FUNCTION: 00528de0 ?RegisterClass@Site@Adept@@SAXXZ
void Site::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Site", Node::s_class, kClassGroupAdept, 10, 0, s_siteVersions, Create);
}

// FUNCTION: 00528f40 ?RegisterClass@EventSite@Adept@@SAXXZ
void EventSite::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::EventSite", Site::s_class, kClassGroupAdept, 131, 0, s_eventSiteVersions, Create);
}

// FUNCTION: 005290a0 ?RegisterClass@ScalarSite@Adept@@SAXXZ
void ScalarSite::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::ScalarSite", Site::s_class, kClassGroupAdept, 180, 0, s_scalarSiteVersions, Create);
}

// FUNCTION: 00529200 ?RegisterClass@IKSite@Adept@@SAXXZ
void IKSite::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::IKSite", ScalarSite::s_class, kClassGroupAdept, 132, 0, s_ikSiteVersions, Create);
}
}
