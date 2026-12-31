// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptBSPTree.cpp - the name is ours, the exe does not give the original one away.
// A tree of planes that divides space. The functions are at 0x0050a000-0x0050aa4f in the exe.
#include "AdeptBSPTree.h"
#include "ArrayStream.h"
#include "ErrorList.h"

// The exe has a copy of these.
// INLINE: 0050a060 ?GetNumBytes@?$Array@UPlane@BSPTree@Adept@@@@QBEHXZ
// INLINE: 0050a080 ?GetNumBytes@?$Array@UBranch@BSPTree@Adept@@@@QBEHXZ
// INLINE: 0050a170 ??0Transform@@QAE@XZ
// INLINE: 0050a1a0 ??0?$Array@UPlane@BSPTree@Adept@@@@QAE@XZ
// INLINE: 0050a1b0 ??1?$Array@UPlane@BSPTree@Adept@@@@QAE@XZ
// INLINE: 0050a290 ?Resize@?$Array@UBranch@BSPTree@Adept@@@@QAEXH@Z
// INLINE: 0050a580 ??$ReadArray@UPlane@BSPTree@Adept@@@IO@@YAPAVStream@0@PAV10@AAV?$Array@UPlane@BSPTree@Adept@@@@@Z
// INLINE: 0050a670 ??$ReadArray@UBranch@BSPTree@Adept@@@IO@@YAPAVStream@0@PAV10@AAV?$Array@UBranch@BSPTree@Adept@@@@@Z
// INLINE: 0050a740 ??$WriteArray@UPlane@BSPTree@Adept@@@IO@@YAPAVStream@0@PAV10@ABV?$Array@UPlane@BSPTree@Adept@@@@@Z
// INLINE: 0050a7b0 ??$WriteArray@UBranch@BSPTree@Adept@@@IO@@YAPAVStream@0@PAV10@ABV?$Array@UBranch@BSPTree@Adept@@@@@Z
// INLINE: 0050a1d0 ?Resize@?$Array@UPlane@BSPTree@Adept@@@@QAEXH@Z
// INSTANTIATE: template class Array<Adept::BSPTree::Plane>;
// INSTANTIATE: template class Array<Adept::BSPTree::Branch>;

namespace Adept
{
NodeClassData* BSPTree::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f20228

// FUNCTION: 0050a000 ?UnregisterClass@BSPTree@Adept@@SAXXZ
void BSPTree::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0050a350 ??1BSPTree@Adept@@UAE@XZ
// FUNCTION: 0050a3a0 ??_GBSPTree@Adept@@UAEPAXI@Z
BSPTree::~BSPTree() {}

// How much memory the two lists need.
// FUNCTION: 0050a390 ?GetNumBytes@BSPTree@Adept@@UAEHXZ
int BSPTree::GetNumBytes() { return m_planes.GetNumBytes() + m_branches.GetNumBytes(); }

// FUNCTION: 0050a400 ??0BSPTree@Adept@@QAE@PAVClassData@@@Z
BSPTree::BSPTree(ClassData* classData) : Node(classData)
{
    m_place = Transform(Transform::NoPosition(), Transform::NoRotation(), Vec3::Zero());
}

// FUNCTION: 0050a810 ?Create@BSPTree@Adept@@SAPAXW4HandlePool@@@Z
void* BSPTree::Create(HandlePool pool) { return new (pool) BSPTree(s_class); }

// FUNCTION: 0050a880 ?RegisterClass@BSPTree@Adept@@SAXXZ
void BSPTree::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::BSPTree", Node::s_class, kClassGroupAdept, 6, 2, s_versions, Create);
}

// FUNCTION: 0050a980 ?Load@BSPTree@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BSPTree::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream = stream->ReadBytes(&m_place, sizeof(m_place));
        stream = IO::ReadArray(stream, m_planes);
        IO::ReadArray(stream, m_branches);
    }
}

// FUNCTION: 0050a9e0 ?Save@BSPTree@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BSPTree::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream = stream->WriteBytes(&m_place, sizeof(m_place));
        stream = IO::WriteArray(stream, m_planes);
        IO::WriteArray(stream, m_branches);
    }
}
}
