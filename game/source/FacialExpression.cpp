// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FacialExpression.cpp - the name is ours, the exe does not give the original one away.
// Expressions of faces: a single one, and the list of those of a character. The functions are at 0x008c6770-0x008c7b53 in the exe;
// the functions of both classes stand mixed.
// Not here: 0x008c6790 and 0x008c67d0 (empty).
#include "FacialExpression.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* FacialExpression::s_class;
NodeClassData* BipedFacialExpression::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f5c040

// FUNCTION: 008c6770 ?UnregisterClass@FacialExpression@sr@@SAXXZ
void FacialExpression::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008c67a0 ??1FacialExpression@sr@@UAE@XZ
// FUNCTION: 008c6a10 ??_GFacialExpression@sr@@UAEPAXI@Z
FacialExpression::~FacialExpression() {}

// FUNCTION: 008c67b0 ?UnregisterClass@BipedFacialExpression@sr@@SAXXZ
void BipedFacialExpression::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads one expression: its weights, a rotation and a position.
// FUNCTION: 008c6cf0 ?Load@FacialExpression@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void FacialExpression::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    for (int i = 0; i < kNumWeights; i++)
        IO::Read(stream, m_weights[i]);
    IO::Read(stream, m_rotation);
    IO::Read(stream, m_position);
}

// FUNCTION: 008c6d70 ?Save@FacialExpression@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void FacialExpression::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    for (int i = 0; i < kNumWeights; i++)
        IO::Write(stream, m_weights[i]);
    IO::Write(stream, m_rotation);
    IO::Write(stream, m_position);
}

// FUNCTION: 008c6dd0 ?Save@BipedFacialExpression@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BipedFacialExpression::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_unknown1C);
    IO::Write(stream, (int)m_poses.size());
    for (unsigned i = 0; i < m_poses.size(); i++)
    {
        Pose* pose = m_poses[i];
        for (int j = 0; j < FacialExpression::kNumWeights; j++)
            IO::Write(stream, pose->m_weights[j]);
        IO::Write(IO::Write(stream, pose->m_rotation), pose->m_position);
    }
}

// FUNCTION: 008c6ff0 ??0FacialExpression@sr@@QAE@PAVClassData@@@Z
FacialExpression::FacialExpression(ClassData* classData) : Node(classData)
{
    for (int i = 0; i < kNumWeights; i++)
        m_weights[i] = 0.0f;
    m_rotation = Angles::None();
    m_position = Vec3::Origin();
}

// FUNCTION: 008c70e0 ?Create@FacialExpression@sr@@SAPAXW4HandlePool@@@Z
void* FacialExpression::Create(HandlePool pool) { return new (pool) FacialExpression(s_class); }

// FUNCTION: 008c7220 ?RegisterClass@FacialExpression@sr@@SAXXZ
void FacialExpression::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::FacialExpression", Node::s_class, kClassGroupShadowrun, 379, 1, s_versions, Create);
}

// FUNCTION: 008c7320 ??1BipedFacialExpression@sr@@UAE@XZ
// FUNCTION: 008c7490 ??_GBipedFacialExpression@sr@@UAEPAXI@Z
BipedFacialExpression::~BipedFacialExpression()
{
    Poses::iterator end = m_poses.end();
    for (Poses::iterator it = m_poses.begin(); it != end; ++it)
        delete *it;
}

// FUNCTION: 008c7430 ??0BipedFacialExpression@sr@@QAE@PAVClassData@@@Z
BipedFacialExpression::BipedFacialExpression(ClassData* classData) : Node(classData) {}

// FUNCTION: 008c74c0 ?Create@BipedFacialExpression@sr@@SAPAXW4HandlePool@@@Z
void* BipedFacialExpression::Create(HandlePool pool) { return new (pool) BipedFacialExpression(s_class); }

// FUNCTION: 008c7700 ?RegisterClass@BipedFacialExpression@sr@@SAXXZ
void BipedFacialExpression::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::BipedFacialExpression", Node::s_class, kClassGroupShadowrun, 661, 0, s_versions, Create);
}

// Loads all the expressions of a kind of character.
// FUNCTION: 008c79f0 ?Load@BipedFacialExpression@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BipedFacialExpression::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_unknown1C);
    int numPoses;
    IO::Read(stream, numPoses);
    m_poses.reserve(numPoses);
    for (int i = 0; i < numPoses; i++)
    {
        Pose* pose = new Pose;
        for (int j = 0; j < FacialExpression::kNumWeights; j++)
            IO::Read(stream, pose->m_weights[j]);
        IO::Read(IO::Read(stream, pose->m_rotation), pose->m_position);
        m_poses.push_back(pose);
    }
}
}

// The list of the poses. 0x008c67d0 and 0x008c6a00 (empty), 0x008c6840 and 0x008c6a50 (set a number to 0) are more copies of such functions.
// INLINE: 008c6790 ??$_Destroy@PAUPose@BipedFacialExpression@sr@@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c67e0 ?size@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBEIXZ
// INLINE: 008c6800 ??A?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBEABQAUPose@BipedFacialExpression@sr@@I@Z
// INLINE: 008c6810 ?capacity@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBEIXZ
// INLINE: 008c6830 ??0?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@QAE@XZ
// INLINE: 008c6850 ??D?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBEABQAUPose@BipedFacialExpression@sr@@XZ
// INLINE: 008c6860 ??E?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008c6870 ??8?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008c6890 ??0?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@QAE@ABV01@@Z
// INLINE: 008c68a0 ?max_size@?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@QBEIXZ
// INLINE: 008c68b0 ??0?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAE@PAPAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c68c0 ??G?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 008c68d0 ??Y?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008c68f0 ??$_Ptr_cat@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAUPose@BipedFacialExpression@sr@@0@Z
// INLINE: 008c6900 ??$_Destroy_range@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@0AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@0@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 008c6910 ??$_Fill@PAPAUPose@BipedFacialExpression@sr@@PAU123@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@0ABQAU123@@Z
// INLINE: 008c6930 ??$_Iter_random@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAUPose@BipedFacialExpression@sr@@0@Z
// INLINE: 008c6940 ??$_Move_cat@PAPAUPose@BipedFacialExpression@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c6950 ??$_Copy_backward_opt@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUPose@BipedFacialExpression@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c6980 ??$_Iter_cat@PAPAUPose@BipedFacialExpression@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c6990 ??$_Ptr_cat@V?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@PAPAUPose@BipedFacialExpression@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@0@AAPAPAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c69a0 ??$_Fill_n@PAPAUPose@BipedFacialExpression@sr@@IPAU123@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@IABQAU123@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c69d0 ??$_Uninit_copy@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@YAPAPAUPose@BipedFacialExpression@sr@@PAPAU123@00AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c6a40 ??0Pose@BipedFacialExpression@sr@@QAE@XZ
// INLINE: 008c6a60 ??D?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBEAAPAUPose@BipedFacialExpression@sr@@XZ
// INLINE: 008c6a70 ??E?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008c6a80 ??9?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008c6aa0 ?max_size@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBEIXZ
// INLINE: 008c6ab0 ?_Xlen@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@KAXXZ
// INLINE: 008c6b10 ??0?$_Vector_val@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@IAE@V?$allocator@PAUPose@BipedFacialExpression@sr@@@1@@Z
// INLINE: 008c6b20 ?deallocate@?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@QAEXPAPAUPose@BipedFacialExpression@sr@@I@Z
// INLINE: 008c6b30 ??0?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAE@PAPAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c6b40 ??G?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBEHABV?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@1@@Z
// INLINE: 008c6b50 ??Y?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008c6b70 ??$_Destroy_range@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@0AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@0@@Z
// INLINE: 008c6b80 ??$_Allocate@PAUPose@BipedFacialExpression@sr@@@std@@YAPAPAUPose@BipedFacialExpression@sr@@IPAPAU123@@Z
// INLINE: 008c6c10 ??$fill@PAPAUPose@BipedFacialExpression@sr@@PAU123@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@0ABQAU123@@Z
// INLINE: 008c6c30 ??$_Move_backward_opt@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAUPose@BipedFacialExpression@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c6c60 ??$_Fill_n@PAPAUPose@BipedFacialExpression@sr@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c6c90 ??$_Uninit_move@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@U_Undefined_move_tag@5@@std@@YAPAPAUPose@BipedFacialExpression@sr@@PAPAU123@00AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c6cc0 ?destroy@?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@QAEXPAPAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c6cd0 ??$_Construct@PAUPose@BipedFacialExpression@sr@@PAU123@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@ABQAU123@@Z
// INLINE: 008c6ea0 ?begin@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@2@XZ
// INLINE: 008c6eb0 ?end@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@2@XZ
// INLINE: 008c6ec0 ?_Destroy@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@IAEXPAPAUPose@BipedFacialExpression@sr@@0@Z
// INLINE: 008c6ed0 ?_Tidy@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@IAEXXZ
// INLINE: 008c6f00 ?allocate@?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@QAEPAPAUPose@BipedFacialExpression@sr@@I@Z
// INLINE: 008c6f20 ??H?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 008c6f40 ??$_Unchecked_move_backward@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@@stdext@@YAPAPAUPose@BipedFacialExpression@sr@@PAPAU123@00@Z
// INLINE: 008c6f70 ??$_Uninit_fill_n@PAPAUPose@BipedFacialExpression@sr@@IPAU123@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@YAXPAPAUPose@BipedFacialExpression@sr@@IABQAU123@AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c6fa0 ??$_Unchecked_uninitialized_move@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@stdext@@YAPAPAUPose@BipedFacialExpression@sr@@PAPAU123@00AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@Z
// INLINE: 008c6fd0 ?construct@?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@QAEXPAPAUPose@BipedFacialExpression@sr@@ABQAU345@@Z
// INLINE: 008c7110 ??1?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAE@XZ
// INLINE: 008c7140 ?_Buy@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 008c7190 ??$unchecked_fill_n@PAPAUPose@BipedFacialExpression@sr@@IPAU123@@stdext@@YAXPAPAUPose@BipedFacialExpression@sr@@IABQAU123@@Z
// INLINE: 008c71c0 ??$unchecked_uninitialized_copy@PAPAUPose@BipedFacialExpression@sr@@PAPAU123@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@stdext@@YAPAPAUPose@BipedFacialExpression@sr@@PAPAU123@00AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@Z
// INLINE: 008c71f0 ??$_Uninit_copy@V?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@PAPAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@2@@std@@YAPAPAUPose@BipedFacialExpression@sr@@V?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@0@0PAPAU123@AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c7380 ??0?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAE@XZ
// INLINE: 008c7390 ??$unchecked_uninitialized_fill_n@PAPAUPose@BipedFacialExpression@sr@@IPAU123@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@stdext@@YAXPAPAUPose@BipedFacialExpression@sr@@IABQAU123@AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@Z
// INLINE: 008c73c0 ??$_Umove@PAPAUPose@BipedFacialExpression@sr@@@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@IAEPAPAUPose@BipedFacialExpression@sr@@PAPAU234@00@Z
// INLINE: 008c7400 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@PAPAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@2@@stdext@@YAPAPAUPose@BipedFacialExpression@sr@@V?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@0PAPAU123@AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@5@@Z
// INLINE: 008c74f0 ?_Ufill@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@IAEPAPAUPose@BipedFacialExpression@sr@@PAPAU345@IABQAU345@@Z
// INLINE: 008c7520 ?_Insert_n@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@IAEXV?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@2@IABQAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c76e0 ??$_Uninit_move@V?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@PAPAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@2@U_Undefined_move_tag@2@@std@@YAPAPAUPose@BipedFacialExpression@sr@@V?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@0@0PAPAU123@AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008c7800 ?insert@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@2@V32@ABQAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c7850 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@PAPAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@2@@stdext@@YAPAPAUPose@BipedFacialExpression@sr@@V?$_Vector_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@0PAPAU123@AAV?$allocator@PAUPose@BipedFacialExpression@sr@@@5@@Z
// INLINE: 008c7880 ?push_back@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAEXABQAUPose@BipedFacialExpression@sr@@@Z
// INLINE: 008c78d0 ??$_Ucopy@V?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@IAEPAPAUPose@BipedFacialExpression@sr@@V?$_Vector_const_iterator@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@1@0PAPAU234@@Z
// INLINE: 008c7900 ?reserve@?$vector@PAUPose@BipedFacialExpression@sr@@V?$allocator@PAUPose@BipedFacialExpression@sr@@@std@@@std@@QAEXI@Z
// INSTANTIATE: template class std::vector<sr::BipedFacialExpression::Pose*>;
