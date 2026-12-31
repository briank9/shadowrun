// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptWeaponElement.cpp - the name is ours, the exe does not give the original one away.
// The model of a weapon, and two functions of the class below it that stand between its own ones. The functions are at
// 0x00511400-0x0051210c in the exe.
#include "AdeptJointElement.h"
#include "ElementalAtom.h"
#include "ErrorList.h"
#include "Stream.h"

// The exe has a copy of these.
// INLINE: 00511940 ??4?$NodeReference@VAtom@Elemental@@@@QAEAAV0@PAVAtom@Elemental@@@Z
// INLINE: 00511960 ??4?$NodeReference@VAtom@Elemental@@@@QAEAAV0@ABV0@@Z
// INLINE: 00511980 ?Assign@?$Array@UResourceId@@@@QAEXPBUResourceId@@H@Z
// INLINE: 00511a30 ?Resize@?$Array@V?$NodeReference@VAtom@Elemental@@@@@@QAEXH@Z
// INLINE: 00511b40 ?CopyFrom@?$Array@UResourceId@@@@QAEXPBV1@@Z
// INLINE: 00511e20 ??4?$Array@UResourceId@@@@QAEAAV0@ABV0@@Z
// INLINE: 00511760 ?SetSize@?$Array@UResourceId@@@@QAEXH@Z
// INSTANTIATE: template class Array<ResourceId>;
// INSTANTIATE: template class Array<NodeReference<Elemental::Atom> >;

namespace Adept
{
NodeClassData* WeaponElement::s_class;

static const unsigned short s_versions[] = { 0, 0, 0, 0, 0, 0 };       // 0x00f20ed8

// FUNCTION: 00511400 ?UnregisterClass@WeaponElement@Adept@@SAXXZ
void WeaponElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00511420 ??0WeaponElement@Adept@@QAE@PAVClassData@@@Z
WeaponElement::WeaponElement(ClassData* classData) : RootJointElement(classData) {}

// FUNCTION: 00511440 ??1WeaponElement@Adept@@UAE@XZ
// FUNCTION: 00511550 ??_GWeaponElement@Adept@@UAEPAXI@Z
WeaponElement::~WeaponElement() {}

// Creates an object of its class: gets 640 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00511450 ?Create@WeaponElement@Adept@@SAPAXW4HandlePool@@@Z
void* WeaponElement::Create(HandlePool pool) { return new (pool) WeaponElement(s_class); }

// Takes back the requests for files that are still under way.
// FUNCTION: 00511490 ?CancelRequests@WeaponElement@Adept@@UAEXXZ
void WeaponElement::CancelRequests() { RootJointElement::CancelRequests(); }

// FUNCTION: 00511580 ?Load@WeaponElement@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WeaponElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    RootJointElement::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 005115b0 ?Save@WeaponElement@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void WeaponElement::Save(IO::Stream* stream, ErrorList* errors) { RootJointElement::Save(stream, errors); }

// Hangs a part on the weapon.
// FUNCTION: 005115c0 ?AddElement@WeaponElement@Adept@@QAEXPAVRootJointElement@2@@Z
void WeaponElement::AddElement(RootJointElement* element)
{
    element->SetParent(this);
    element->SetUnknownFlag4();
}

// The same again; the exe has both.
// FUNCTION: 005115e0 ?AddOtherElement@WeaponElement@Adept@@QAEXPAVRootJointElement@2@@Z
void WeaponElement::AddOtherElement(RootJointElement* element)
{
    element->SetParent(this);
    element->SetUnknownFlag4();
}

// Updates its place and those of the elements that are fixed to it. The first child is its own first joint.
// FUNCTION: 00511600 ?UpdatePlaces@WeaponElement@Adept@@UAEXI@Z
void WeaponElement::UpdatePlaces(unsigned what)
{
    unsigned hasMoved = m_flags & kHasMoved;
    UpdateWithoutParent();
    UpdateRootBounds(true);
    NotifyMoved(what);
    if (!m_unknown208 && hasMoved && (what & kUpdateChildren))
    {
        ComposeAllJoints();
        for (int i = 1; i < m_children.GetSize(); ++i)
            m_children[i]->UpdatePlaces(what);
    }
}

// Its own bounds, or those of the first element that is fixed to it and not hidden when it is hidden itself in this view.
// FUNCTION: 00511680 ?GetBounds@WeaponElement@Adept@@UAEPAUBounds@Elemental@@H@Z
Elemental::Bounds* WeaponElement::GetBounds(int view)
{
    if (m_children.GetSize() > 1 && IsHiddenIn(view))
    {
        for (int i = 1; i < m_children.GetSize(); ++i)
        {
            JointElement* child = m_children[i];
            if (!child->IsHiddenIn(view))
                return child->Element::GetBounds(view);
        }
        return &m_bounds;
    }
    return &m_bounds;
}

// Draws the weapon and the parts on it. The first child is left out.
// FUNCTION: 005116f0 ?Draw@WeaponElement@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void WeaponElement::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    RootJointElement::Draw(snapshot, scope, unknown);
    for (int i = 1; i < m_children.GetSize(); ++i)
        m_children[i]->Draw(snapshot, scope, unknown);
}

// FUNCTION: 00511840 ?RegisterClass@WeaponElement@Adept@@SAXXZ
void WeaponElement::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::WeaponElement", RootJointElement::s_class, kClassGroupAdept, 189, 5, s_versions, Create);
}

// Adds a mesh that is drawn with the model.
// FUNCTION: 00511c00 ?AddExtraMesh@RootJointElement@Adept@@UAEXPAVAtom@Elemental@@@Z
void RootJointElement::AddExtraMesh(Elemental::Atom* mesh)
{
    int index = m_extraMeshIds.GetSize();
    m_extraMeshIds.Resize(index + 1);
    m_extraMeshIds[index] = g_noResource;
    m_extraMeshes.Resize(index + 1);
    m_extraMeshes[index] = mesh;
}

// Takes over a list of meshes that are drawn with the model. They are not loaded here.
// FUNCTION: 00511ef0 ?SetExtraMeshes@RootJointElement@Adept@@UAEXABV?$Array@UResourceId@@@@@Z
void RootJointElement::SetExtraMeshes(const Array<ResourceId>& ids)
{
    m_extraMeshIds = ids;
    m_extraMeshes.Resize(m_extraMeshIds.GetSize());
}
}
