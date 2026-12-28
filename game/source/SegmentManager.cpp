// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SegmentManager.cpp - the name is ours, the exe does not give the original one away.
// Holds all beams that are in the air, sorted by their materials. The functions are at 0x00886f90-0x008877a4 in the exe.
// Not here: the empty 0x00886fb0, and Add (0x008874a0), which matches only with a trick that is not allowed here.
#include "SegmentSet.h"
#include "ElementalSnapshot.h"
#include "LockHolder.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* SegmentManager::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f58f90

// FUNCTION: 00886f90 ?UnregisterClass@SegmentManager@sr@@SAXXZ
void SegmentManager::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00886fc0 ?Load@SegmentManager@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SegmentManager::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 00886fd0 ?Save@SegmentManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SegmentManager::Save(IO::Stream*, ErrorList*) {}

// FUNCTION: 00886fe0 ?AddChild@SegmentManager@sr@@UAEXPAVChild@Elemental@@@Z
void SegmentManager::AddChild(Elemental::Child*) {}

// FUNCTION: 00886ff0 ?RemoveChild@SegmentManager@sr@@UAEXPAVChild@Elemental@@@Z
void SegmentManager::RemoveChild(Elemental::Child*) {}

// Hands all groups of tracer and beam lines to the renderer.
// FUNCTION: 00887050 ?Draw@SegmentManager@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void SegmentManager::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int)
{
    Elemental::ParameterScope* inner = snapshot->NewScope(scope);
    if (inner && inner->AddPlace(snapshot, m_worldPlace, 0))
    {
        inner->EnsureSorted(snapshot);
        Generic::LockHolder guard(&m_lock);
        int numSets = m_sets.GetSize();
        for (int i = 0; i < numSets; i++)
            m_sets[i]->Draw(snapshot, inner);
    }
}

// Deletes all groups with their beams.
// FUNCTION: 008871d0 ?Clear@SegmentManager@sr@@AAEXXZ
void SegmentManager::Clear()
{
    for (int i = 0; i < m_sets.GetSize(); i++)
        m_sets[i]->Release();
    m_sets.Clear();
}

// FUNCTION: 00887230 ??0SegmentManager@sr@@QAE@PAVClassData@@@Z
SegmentManager::SegmentManager(ClassData* classData) : Elemental::Element(classData) { Clear(); }

// FUNCTION: 008872c0 ??1SegmentManager@sr@@UAE@XZ
// FUNCTION: 00887470 ??_GSegmentManager@sr@@UAEPAXI@Z
SegmentManager::~SegmentManager() { Clear(); }

// FUNCTION: 00887340 ?Create@SegmentManager@sr@@SAPAV12@W4HandlePool@@@Z
SegmentManager* SegmentManager::Create(HandlePool pool) { return new (pool) SegmentManager(s_class); }

// FUNCTION: 00887370 ?RegisterClass@SegmentManager@sr@@SAXXZ
void SegmentManager::RegisterClass()
{
    s_class = new NodeClassData(L"sr::SegmentManager", Elemental::Element::s_class, kClassGroupShadowrun, 398, 0,
                                s_versions, (NodeClassData::CreateFunction)Create);
}
}
