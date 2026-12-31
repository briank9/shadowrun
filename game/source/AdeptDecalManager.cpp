// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptDecalManager.cpp - the name is ours, the exe does not give the original one away.
// The decals of the world. The functions are at 0x00504a90-0x00509dac in the exe.
// Not built yet: 0x00508340 MakeVertices (its matched form needs __restrict)
#include "AdeptDecalManager.h"
#include "AdeptDecal.h"
#include "DecalListCode.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "RandomFloat.h"

// The exe has a copy of these.
// INLINE: 00504c00 ??A?$Array@PAVDecalSet@Adept@@@@QAEAAPAVDecalSet@Adept@@H@Z
// INLINE: 00504c10 ?GetSize@?$Array@PAVDecalSet@Adept@@@@QBEHXZ
// INLINE: 00505040 ?Resize@?$Array@PAVDecalSet@Adept@@@@QAEXH@Z
// INLINE: 00504be0 ??1?$Array@PAVDecalSet@Adept@@@@QAE@XZ
// INSTANTIATE: template class Array<Adept::DecalSet*>;

namespace Adept
{
NodeClassData* DecalManager::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f20110

// FUNCTION: 00504a90 ?UnregisterClass@DecalManager@Adept@@SAXXZ
void DecalManager::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// There are no files of this class.
// FUNCTION: 00504ac0 ?Load@DecalManager@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DecalManager::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 00504ad0 ?Save@DecalManager@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DecalManager::Save(IO::Stream*, ErrorList*) {}

// It has no children.
// FUNCTION: 00504ae0 ?AddChild@DecalManager@Adept@@UAEXPAVChild@Elemental@@@Z
void DecalManager::AddChild(Elemental::Child*) {}

// FUNCTION: 00504af0 ?RemoveChild@DecalManager@Adept@@UAEXPAVChild@Elemental@@@Z
void DecalManager::RemoveChild(Elemental::Child*) {}

// FUNCTION: 00504b00 ?AcceptsObject@DecalManager@Adept@@UAE_NPBUhkCollidable@@@Z
bool DecalManager::AcceptsObject(const hkCollidable*) { return true; }

// FUNCTION: 00504b10 ?AcceptsMaterial@DecalManager@Adept@@UAE_NABUMaterialId@@@Z
bool DecalManager::AcceptsMaterial(const MaterialId&) { return true; }

// Takes all decals away, for example when a map ends.
// FUNCTION: 00505630 ?RemoveAll@DecalManager@Adept@@QAEXXZ
void DecalManager::RemoveAll()
{
    Generic::LockGuard guard(&m_lock);
    for (int i = 0; i < m_sets.GetSize(); ++i)
        m_sets[i]->Release();
    m_sets.Clear();
}

// Draws the decals of all kinds.
// FUNCTION: 005056f0 ?Draw@DecalManager@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void DecalManager::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int)
{
    Elemental::ParameterScope* scope = snapshot->NewScope(outer);
    if (scope != 0 && scope->AddPlace(snapshot, m_worldPlace, 0))
    {
        scope->EnsureSorted(snapshot);
        Generic::LockGuard guard(&m_lock);
        for (int i = 0; i < m_sets.GetSize(); i++)
            m_sets[i]->Draw(snapshot, scope);
    }
}

// FUNCTION: 00506cc0 ??1DecalManager@Adept@@UAE@XZ
// FUNCTION: 00507070 ??_GDecalManager@Adept@@UAEPAXI@Z
DecalManager::~DecalManager() { RemoveAll(); }

// FUNCTION: 005074f0 ??0DecalManager@Adept@@QAE@PAVClassData@@@Z
DecalManager::DecalManager(ClassData* classData) : Elemental::Element(classData)
{
    m_corners.reserve(3000);
    m_clipped.reserve(3000);
    m_scratch.reserve(3000);
    m_newVertices.reserve(3000);
    RemoveAll();
}

// The number of the set for a picture, or the number of sets when there is none.
static __forceinline int FindSet(Array<DecalSet*>& sets, const ResourceId& id)
{
    int i = 0;
    for (; i < sets.GetSize(); i++)
    {
        if (sets[i]->GetDecalId() == id)
            break;
    }
    return i;
}

// Decides by chance whether there is a decal, finds or makes the set of its kind and gives it the corners.
// FUNCTION: 00509930 ?AddDecal@DecalManager@Adept@@QAEXABUResourceId@@ABUMatrix4x3@@PAX@Z
void DecalManager::AddDecal(const ResourceId& id, const Matrix4x3& place, void* unknown)
{
    ErrorList errors;
    Decal* decal = (Decal*)IO::GetCachable(id, &errors);
    if (!decal || errors.HasErrors())
        return;
    if (RandomFloat() > decal->m_probability)
        return;
    Generic::LockGuard guard(&m_lock);
    if (decal->m_frames.GetSize() < 1)
        return;
    int i = FindSet(m_sets, decal->m_shaderBallId);
    if (i == m_sets.GetSize())
    {
        m_sets.Resize(i + 1);
        m_sets[i] = (DecalSet*)DecalSet::Create((HandlePool)4);
        m_sets[i]->SetMaxVertices(decal->m_maxVertices);
        m_sets[i]->SetDecal(decal->m_shaderBallId, decal->m_shaderBall.GetByCall());
    }
    if (!decal->NormalizeFrames())
        return;
    float scale = RandomBetween(decal->m_scale);
    m_corners.SetSize(0);
    Vec3 position(place.position);
    if (CollectTriangles(decal, scale, position, m_corners))
    {
        m_newVertices.SetSize(0);
        if (MakeVertices(decal, scale, place, m_newVertices, m_corners))
            m_sets[i]->AddVertices(m_newVertices, unknown);
    }
}

// FUNCTION: 00507600 ?Create@DecalManager@Adept@@SAPAXW4HandlePool@@@Z
void* DecalManager::Create(HandlePool pool) { return new (pool) DecalManager(s_class); }

// FUNCTION: 00509cb0 ?RegisterClass@DecalManager@Adept@@SAXXZ
void DecalManager::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::DecalManager", Elemental::Element::s_class, kClassGroupAdept, 176, 0, s_versions, Create);
}
}
