// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptJointElement.cpp - the name is ours, the exe does not give the original one away.
// One joint of a skeleton. The functions are at 0x00517e50-0x005190a0 in the exe.
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* JointElement::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4 };          // 0x00f211b8

// FUNCTION: 00517e50 ?UnregisterClass@JointElement@Adept@@SAXXZ
void JointElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Must not be called: the root moves all its joints itself.
// FUNCTION: 00517e80 ?UpdatePlaces@JointElement@Adept@@UAEXI@Z
void JointElement::UpdatePlaces(unsigned)
{
    if (Assert_Message(L"no longer supported, RootJointElement should call this functionality directly, without function calls"))
        __debugbreak();
}

// Works out where this joint is in the world. The root does it.
// FUNCTION: 00517ea0 ?ComposePlacement@JointElement@Adept@@QAEXH@Z
void JointElement::ComposePlacement(int unknown) { m_root->ComposeJoint(m_index, unknown); }

// Chooses which of its parts is seen in a view, or in all of them.
// FUNCTION: 00517ec0 ?SetPartNumber@JointElement@Adept@@QAEXGH@Z
void JointElement::SetPartNumber(unsigned short number, int part)
{
    if (part == -1 || part == -2)
    {
        if (number == 0xffff)
            m_hiddenViews = 0xff;
        else
        {
            m_hiddenViews = 0;
            m_partNumber = number;
        }
    }
    else
    {
        SetHiddenIn(part, number == 0xffff);
        if (number != 0xffff)
            m_partNumber = number;
    }
}

// FUNCTION: 00517f30 ?Draw@JointElement@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void JointElement::Draw(Elemental::Snapshot*, Elemental::ParameterScope*, int) {}

// FUNCTION: 00517f40 ?SetWorldPlacement@JointElement@Adept@@QAEXABUMatrix4x3@@@Z
void JointElement::SetWorldPlacement(const Matrix4x3& place) { m_root->PlaceJoint(m_index, place); }

// FUNCTION: 00518030 ?SetParentJointOf@JointElement@Adept@@KAXPAV12@0@Z
void JointElement::SetParentJointOf(JointElement* child, JointElement* parent)
{
    child->m_parent = parent;
    child->m_parentJoint = parent;
}

// Gives up the files that the joint and all joints below it wait for.
// FUNCTION: 005180c0 ?CancelRequests@JointElement@Adept@@UAEXXZ
void JointElement::CancelRequests()
{
    SourceElement::CancelRequests();
    for (unsigned short i = 0; i < m_children.GetSize(); ++i)
    {
        JointElement* child = m_children[i];
        if (child)
            child->CancelRequests();
    }
}

// Takes a joint out of the list and leaves its place empty.
// FUNCTION: 00518100 ?RemoveChild@JointElement@Adept@@UAEXPAVChild@Elemental@@@Z
void JointElement::RemoveChild(Elemental::Child* child)
{
    for (int i = 0; i < m_children.GetSize(); ++i)
    {
        if (m_children[i] == child)
        {
            m_children[i] = 0;
            break;
        }
    }
    SetParentJointOf((JointElement*)child, 0);
}

// Puts a site into the first free place of the list. ORIGINAL BUG: writes behind the end of the list when no place is free.
// FUNCTION: 00518160 ?AddSite@JointElement@Adept@@QAEXPAVSite@2@@Z
void JointElement::AddSite(Site* site)
{
    int i = 0;
    while (i < m_sites.GetSize())
    {
        if (m_sites[i] == 0)
            break;
        i++;
    }
    m_sites[i] = site;
    m_sites[i]->SetJoint(this);
}

// Takes a site out of the list and leaves its place empty.
// FUNCTION: 005181b0 ?RemoveSite@JointElement@Adept@@QAEXPAVSite@2@@Z
void JointElement::RemoveSite(Site* site)
{
    unsigned short count = m_sites.GetSize();
    for (unsigned short i = 0; i < count; i++)
    {
        if (m_sites[i] == site)
        {
            m_sites[i] = 0;
            break;
        }
    }
    site->SetJoint(0);
}

// FUNCTION: 00518210 ?GetPlacement@JointElement@Adept@@QAEPAUMatrix4x3@@XZ
Matrix4x3* JointElement::GetPlacement()
{
    if (m_index == 0)
        return &m_worldPlace;
    return &m_root->GetWorldPlacementOf(m_index);
}

// FUNCTION: 00518240 ?GetUsedPlacement@JointElement@Adept@@QAEPAUMatrix4x3@@XZ
Matrix4x3* JointElement::GetUsedPlacement()
{
    if (m_index == 0)
        return &m_usedLocalPlace;
    return &m_root->GetModelPlacementOf(m_index);
}

// FUNCTION: 00518270 ?GetLocalPlacement@JointElement@Adept@@QAEPAUMatrix4x3@@XZ
Matrix4x3* JointElement::GetLocalPlacement()
{
    if (m_index == 0)
        return &m_localPlace;
    return &m_root->GetLocalPlacementOf(m_index);
}

// Counts itself and all joints below it, their sites and those that move the skin.
// FUNCTION: 005182a0 ?CountJoints@JointElement@Adept@@QAEXAAE00@Z
void JointElement::CountJoints(unsigned char& joints, unsigned char& markers, unsigned char& bones)
{
    ++joints;
    int count = GetNumChildren();
    markers += GetNumSites();
    if (m_bone >= 0)
        ++bones;
    for (unsigned short i = 0; i < count; ++i)
        m_children[i]->CountJoints(joints, markers, bones);
}

// FUNCTION: 005183e0 ?GetName@JointElement@Adept@@QBE?AVSharedString@@XZ
SharedString JointElement::GetName() const { return m_name; }

// FUNCTION: 00518410 ??0JointElement@Adept@@QAE@PAVClassData@@@Z
JointElement::JointElement(ClassData* classData)
    : SourceElement(classData), m_color(1.0f, 1.0f, 1.0f, 1.0f)
{
    m_restPlace = MakeIdentityMatrix();
    m_hiddenViews = 0;
    m_parentJoint = 0;
    m_root = 0;
    m_index = -1;
}

// Loads a joint with its sites and the joints below it.
// FUNCTION: 00518510 ?Load@JointElement@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void JointElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    unsigned short count;
    SourceElement::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_name);
        stream->ReadBytes(&m_bone, sizeof(m_bone));
        stream->ReadBytes(&m_unknown18C, sizeof(m_unknown18C));
        stream->ReadBytes(&m_boneMatrix, sizeof(m_boneMatrix));
        stream->ReadBytes(&m_restPlace, sizeof(m_restPlace));
        stream->ReadBytes(&count, sizeof(count));
        m_children.Resize(count);
        for (int i = 0; i < count; i++)
        {
            m_children[i] = 0;
            JointElement* child = (JointElement*)CreateFromStream(stream, errors, (HandlePool)4, s_class);
            AddChild(child);
        }
        stream->ReadBytes(&count, sizeof(count));
        m_sites.Resize(count);
        for (int i = 0; i < count; i++)
        {
            m_sites[i] = 0;
            AddSite((Site*)CreateFromStream(stream, errors, (HandlePool)4, Site::s_class));
        }
        m_charge = 1.0f;
        m_partNumber = 0;
    }
}

// Saves a joint with its sites and the joints below it.
// FUNCTION: 00518820 ?Save@JointElement@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void JointElement::Save(IO::Stream* stream, ErrorList* errors)
{
    SourceElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_name);
        stream->WriteBytes(&m_bone, sizeof(m_bone));
        stream->WriteBytes(&m_unknown18C, sizeof(m_unknown18C));
        stream->WriteBytes(&m_boneMatrix, sizeof(m_boneMatrix));
        stream->WriteBytes(&m_restPlace, sizeof(m_restPlace));
        unsigned short count = m_children.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; i++)
            m_children[i]->SaveWithLength(stream, errors);
        count = m_sites.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; i++)
            m_sites[i]->SaveWithLength(stream, errors);
    }
}

// Destroys a joint with its sites and the joints below it.
// FUNCTION: 00518930 ??1JointElement@Adept@@UAE@XZ
// FUNCTION: 00518f90 ??_GJointElement@Adept@@UAEPAXI@Z
JointElement::~JointElement()
{
    CancelRequests();
    unsigned short numChildren = m_children.GetSize();
    for (unsigned short i = 0; i < numChildren; ++i)
    {
        JointElement* child = m_children[i];
        if (child)
            child->Release();
    }
    unsigned short numSites = m_sites.GetSize();
    for (int i = 0; i < numSites; ++i)
    {
        Site* site = m_sites[i];
        if (site)
            site->Release();
    }
}

// Creates an object of its class: gets 496 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00518a50 ?Create@JointElement@Adept@@SAPAXW4HandlePool@@@Z
void* JointElement::Create(HandlePool pool) { return new (pool) JointElement(s_class); }

// Puts a joint into the first free place of the list, or behind the last one.
// FUNCTION: 00518a80 ?AddChild@JointElement@Adept@@UAEXPAVChild@Elemental@@@Z
void JointElement::AddChild(Elemental::Child* child)
{
    int count = m_children.GetSize();
    int i = 0;
    for (; i < count; i++)
    {
        if (m_children[i] == 0)
            break;
    }
    if (i == count)
        m_children.Resize(count + 1);
    m_children[i] = (JointElement*)child;
    SetParentJointOf(m_children[i], this);
}

// Destroys a joint of the list; those behind it move up.
// FUNCTION: 00518bb0 ?RemoveChildAt@JointElement@Adept@@QAEXH@Z
void JointElement::RemoveChildAt(int index)
{
    JointElement* child = m_children[index];
    m_children[index] = 0;
    SetParentJointOf(m_children[index], 0);
    child->Release();
    unsigned short count = m_children.GetSize();
    for (int i = index; i < count - 1; i++)
        m_children[i] = m_children[i + 1];
    m_children.Resize(count - 1);
}

// FUNCTION: 00518d00 ?SetLocalPlacement@JointElement@Adept@@QAEXABUMatrix4x3@@@Z
void JointElement::SetLocalPlacement(const Matrix4x3& place)
{
    if (m_index == 0)
    {
        SetLocalPlace(place);
        return;
    }
    m_root->SetJointLocalPlacement(m_index, place);
}

// Collects the names, the joints and the sites of a joint and of all joints below it.
// FUNCTION: 00518d30 ?CollectNamesAndSites@JointElement@Adept@@QAEXAAE0AAV?$Array@VSharedString@@@@AAV?$Array@PAVJointElement@Adept@@@@AAV?$Array@PAVSite@Adept@@@@@Z
void JointElement::CollectNamesAndSites(unsigned char& joint, unsigned char& marker, Array<SharedString>& names,
                                        Array<JointElement*>& joints, Array<Site*>& markers)
{
    SharedString name = GetName();
    names[joint] = name;
    joints[joint] = this;
    ++joint;
    int count = GetNumChildren();
    for (unsigned short i = 0; i < count; ++i)
        m_children[i]->CollectNamesAndSites(joint, marker, names, joints, markers);
    count = GetNumSites();
    for (unsigned short i = 0; i < count; ++i)
    {
        markers[marker] = m_sites[i];
        ++marker;
    }
}

// FUNCTION: 00518e90 ?RegisterClass@JointElement@Adept@@SAXXZ
void JointElement::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::JointElement", SourceElement::s_class, kClassGroupAdept, 47, 4, s_versions, Create);
}

// Gives this joint and all below it their numbers and enters them in the lists of the root.
// FUNCTION: 00518fc0 ?NumberJoints@JointElement@Adept@@IAEXAAV?$Array@PAVJointElement@Adept@@@@AAEAAV?$Array@UJointPlace@Adept@@@@AAV?$Array@PBUMatrix4x3@@@@@Z
void JointElement::NumberJoints(Array<JointElement*>& joints, unsigned char& next, Array<JointPlace>& boneMatrices,
                                Array<const Matrix4x3*>& bonePlaces)
{
    m_index = next;
    joints[next++] = this;
    m_root = (RootJointElement*)joints[0];
    if (m_bone >= 0)
    {
        boneMatrices[m_bone].CopyFrom(m_boneMatrix);
        bonePlaces[m_bone] = GetPlacement();
    }
    for (int i = 0; i < m_children.GetSize(); i++)
        m_children[i]->NumberJoints(joints, next, boneMatrices, bonePlaces);
    for (int i = 0; i < m_sites.GetSize(); i++)
        m_sites[i]->SetJoint(this);
}
}
