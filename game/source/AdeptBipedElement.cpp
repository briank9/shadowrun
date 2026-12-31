// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptBipedElement.cpp - the name is ours, the exe does not give the original one away.
// The model of a character. The functions are at 0x00512210-0x0051338d in the exe.
#include "AdeptBipedElement.h"
#include "Cachable.h"
#include "ElementalAtom.h"
#include "ElementalRequests.h"
#include "ElementalSnapshot.h"
#include "ElementalBaseTexture.h"
#include "ErrorList.h"
#include "Requests.h"
#include "Stream.h"
#include "World.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* value, long newValue, long oldValue);

// The exe has a copy of these.
// INLINE: 00512c10 ??0TextureTable@BipedElement@Adept@@QAE@XZ
// INLINE: 00512df0 ??1TextureTable@BipedElement@Adept@@QAE@XZ
// INLINE: 005122a0 ?Get@?$NodeReference@VAtom@Elemental@@@@QBEPAVAtom@Elemental@@XZ
// INLINE: 00512340 ??A?$Array@V?$NodeReference@VBaseTexture@Elemental@@@@@@QAEAAV?$NodeReference@VBaseTexture@Elemental@@@@H@Z
// INLINE: 00512350 ??A?$Array@V?$NodeReference@VBaseTexture@Elemental@@@@@@QBEABV?$NodeReference@VBaseTexture@Elemental@@@@H@Z
// INLINE: 005123d0 ?ResizeByCopy@?$Array@M@@QAEXH@Z
// INLINE: 00512680 ??A?$ArrayList@V?$NodeReference@VBaseTexture@Elemental@@@@@@QAEAAV?$NodeReference@VBaseTexture@Elemental@@@@H@Z
// INLINE: 005126a0 ??_E?$NodeReference@VBaseTexture@Elemental@@@@QAEPAXI@Z
// INLINE: 00512720 ?GrowTo@?$Array@M@@QAEXH@Z
// INLINE: 00512a90 ??1?$Array@V?$NodeReference@VBaseTexture@Elemental@@@@@@QAE@XZ
// INLINE: 00512ad0 ?Resize@?$Array@V?$NodeReference@VBaseTexture@Elemental@@@@@@QAEXHH@Z
// INLINE: 00512be0 ??1?$ArrayList@V?$NodeReference@VBaseTexture@Elemental@@@@@@QAE@XZ
// INSTANTIATE: template class Array<float>;
// INSTANTIATE: template class Array<NodeReference<Elemental::BaseTexture> >;

// The exe has a copy of these.
// INLINE: 00512460 ?ResizeByReference@?$Array@H@@QAEXHH@Z
// INSTANTIATE: template class Array<int>;

namespace Adept
{
NodeClassData* BipedElement::s_class;

static const unsigned short s_versions[] = { 0, 0, 0, 0, 0, 0 };       // 0x00f20fe0

// FUNCTION: 00512210 ?UnregisterClass@BipedElement@Adept@@SAXXZ
void BipedElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00512230 ?Save@BipedElement@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BipedElement::Save(IO::Stream* stream, ErrorList* errors) { RootJointElement::Save(stream, errors); }

// Takes back the requests for files that are still under way.
// FUNCTION: 00512240 ?CancelRequests@BipedElement@Adept@@UAEXXZ
void BipedElement::CancelRequests() { RootJointElement::CancelRequests(); }

// Hangs an element below this one, for example a weapon in the hand.
// FUNCTION: 00512260 ?CarryElement@BipedElement@Adept@@QAEXPAVRootJointElement@2@@Z
void BipedElement::CarryElement(RootJointElement* element)
{
    element->SetParent(this);
    element->SetUnknownFlag4();
}

// FUNCTION: 00512280 ?SetUnknown28C@BipedElement@Adept@@QAEXMM@Z
void BipedElement::SetUnknown28C(float first, float second)
{
    m_unknown28C[0] = first;
    m_unknown28C[1] = second;
}

// Draws the meshes that are worn in addition, and the one of m_unknown288.
// FUNCTION: 00512500 ?DrawExtraMeshes@BipedElement@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void BipedElement::DrawExtraMeshes(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    RootJointElement::DrawExtraMeshes(snapshot, scope);
    Elemental::Atom* mesh = m_unknown288.Get();
    if (mesh)
        mesh->Draw(snapshot, scope);
}

// Updates his place, those of the elements that he carries and, with kUpdateChildren, those of the joints of all, when he has moved.
// FUNCTION: 00512570 ?UpdatePlaces@BipedElement@Adept@@UAEXI@Z
void BipedElement::UpdatePlaces(unsigned what)
{
    if (m_flags & kHasMoved)
    {
        Havok::World* world = g_physicsWorld;
        if (world)
            world->GetLock().EnterWrite();
        UpdateWithoutParent();
        if (!m_unknown208)
        {
            for (int i = 1; i < m_children.GetSize(); ++i)
            {
                RootJointElement* child = (RootJointElement*)m_children[i];
                child->UpdateWithoutParent();
                if (what & kUpdateChildren)
                    child->ComposeAllJoints();
            }
            if (what & kUpdateChildren)
                ComposeAllJoints();
        }
        if (world)
            world->GetLock().LeaveWrite();
        UpdateRootBounds(true);
        NotifyMoved(what);
    }
}

// His own bounds, or those of the first element that he carries when only that one can be seen in this view.
// FUNCTION: 00512630 ?GetBounds@BipedElement@Adept@@UAEPAUBounds@Elemental@@H@Z
Elemental::Bounds* BipedElement::GetBounds(int view)
{
    if (m_children.GetSize() > 1 && IsHiddenIn(view))
    {
        JointElement* child = m_children[1];
        if (!child->IsHiddenIn(view))
            return child->Element::GetBounds(view);
    }
    return &m_bounds;
}

// Loads the model and starts to load his pictures in the background.
// FUNCTION: 005127e0 ?Load@BipedElement@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BipedElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    RootJointElement::Load(stream, ClassKey(key, s_class), errors);
    m_flags = (m_flags & ~kVisibility) | kHasMoved;
    ChooseVisibilityTest();
    if (!errors->HasErrors())
    {
        int count = m_loadedTextures.GetCount();
        for (int i = 0; i < count; i++)
        {
            const ResourceId& id = m_textures[i];
            if (id.m_value != 0)
                IO::LoadShared(id, 0, this, &m_loadedTextures[i], Elemental::OnShaderBallLoaded, &m_requests);
        }
        if (m_unknown280.m_value != 0)
            IO::LoadShared(m_unknown280, 0, this, &m_unknown288, (LoadFunction)OnFileLoaded, &m_requests);
    }
}

// The same as for other models, with his own pictures in place of those of the model.
// FUNCTION: 005128b0 ?NewMeshScope@BipedElement@Adept@@UAEPAVParameterScope@Elemental@@PAVSnapshot@4@PAV34@H@Z
Elemental::ParameterScope* BipedElement::NewMeshScope(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int unknown)
{
    Elemental::ParameterScope* scope = RootJointElement::NewMeshScope(snapshot, outer, unknown);
    if (scope)
    {
        int count = m_loadedTextures.GetCount();
        for (int i = 0; i < count; i++)
        {
            Elemental::BaseTexture* texture = m_loadedTextures[i].Get();
            if (texture)
                scope->AddTexture(snapshot, (unsigned short)m_loadedTextures.GetNumber(i), texture);
        }
    }
    return scope;
}

// Draws the character and the last element that he carries.
// FUNCTION: 00512970 ?Draw@BipedElement@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void BipedElement::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    if (m_unknown28C[0] > -1.0f)
    {
        m_weights.GrowTo(0);
        m_weights[0] = m_unknown28C[0];
    }
    RootJointElement::Draw(snapshot, scope, unknown);
    long flags;
    do
    {
        flags = m_flags;
    } while (InterlockedCompareExchange((long*)&m_flags, flags | 0x800, flags) != flags);
    int count = m_children.GetSize();
    if (count > 1)
        m_children[count - 1]->Draw(snapshot, scope, unknown);
}

// FUNCTION: 00512c30 ?SetCount@TextureTable@BipedElement@Adept@@QAEXH@Z
void BipedElement::TextureTable::SetCount(int count)
{
    if (count > m_minCapacity)
        m_minCapacity = count;
    if (count > m_entries.GetSize())
    {
        m_numbers.Resize(m_minCapacity, m_count);
        m_entries.Resize(m_minCapacity, m_count);
    }
    m_count = count;
}

// FUNCTION: 00512e30 ??1BipedElement@Adept@@UAE@XZ
// FUNCTION: 00513240 ??_GBipedElement@Adept@@UAEPAXI@Z
BipedElement::~BipedElement() {}

// FUNCTION: 00512ef0 ?SetTextures@BipedElement@Adept@@QAEXABVResourceTable@PersonDescription@sr@@@Z
void BipedElement::SetTextures(const sr::PersonDescription::ResourceTable& table)
{
    int count = table.GetCount();
    m_textures.Resize(count);
    m_loadedTextures.SetCount(count);
    for (int i = 0; i < count; i++)
    {
        m_textures[i] = table[i];
        m_loadedTextures.GetNumber(i) = table.GetNumber(i);
    }
}

// FUNCTION: 00513010 ?SetTexture@BipedElement@Adept@@QAEXHABUResourceId@@@Z
void BipedElement::SetTexture(int number, const ResourceId& id)
{
    int i = m_loadedTextures.FindNumber(number);
    if (i == -1)
    {
        i = m_loadedTextures.GetCount();
        m_loadedTextures.SetCount(i + 1);
        m_textures.Resize(i + 1);
    }
    m_textures[i] = id;
    m_loadedTextures.GetNumber(i) = number;
    m_loadedTextures[i].Clear();
}

// FUNCTION: 005131c0 ??0BipedElement@Adept@@QAE@PAVClassData@@@Z
BipedElement::BipedElement(ClassData* classData) : RootJointElement(classData)
{
    m_unknown28C[0] = -1.0f;
    m_unknown28C[1] = -1.0f;
}

// Creates an object of its class: gets 704 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00513270 ?Create@BipedElement@Adept@@SAPAXW4HandlePool@@@Z
void* BipedElement::Create(HandlePool pool) { return new (pool) BipedElement(s_class); }

// FUNCTION: 005132a0 ?RegisterClass@BipedElement@Adept@@SAXXZ
void BipedElement::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::BipedElement", RootJointElement::s_class, kClassGroupAdept, 166, 5, s_versions, Create);
}
}
