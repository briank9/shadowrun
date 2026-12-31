// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptRootJointElement.cpp - the name is ours, the exe does not give the original one away.
// A model with joints. The functions are at 0x00513410-0x00517df1 in the exe.
// Not built yet: 0x00515360 CancelRequests, 0x005156a0 UpdateRootBounds, 0x00515b20 UpdateFromParent, 0x00516020 ComposeAllJoints
#include <string.h>
#include <xmmintrin.h>
#include "AdeptJointElement.h"
#include "Cachable.h"
#include "ElementalAtom.h"
#include "ElementalLightManager.h"
#include "ElementalPrimitive.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Requests.h"
#include "Stream.h"

// The exe has a copy of these.
// INLINE: 005133b0 ?GetIndex@JointElement@Adept@@QBEHXZ
// INLINE: 005133c0 ?GetParentJoint@JointElement@Adept@@QBEPAV12@XZ
// INLINE: 00513470 ?GetNumBytes@?$Array@UJointPlace@Adept@@@@QBEHXZ
// INLINE: 00513d10 ??0?$Array@UJointPlace@Adept@@@@QAE@XZ
// INLINE: 00513d20 ??1?$Array@UJointPlace@Adept@@@@QAE@XZ
// INLINE: 00513d40 ??0?$Array@PBUMatrix4x3@@@@QAE@XZ
// INLINE: 00513d50 ??1?$Array@PBUMatrix4x3@@@@QAE@XZ
// INLINE: 00513d70 ?Resize@?$Array@PBUMatrix4x3@@@@QAEXH@Z
// INLINE: 00513e00 ?ResizeByPointer@?$Array@PBUMatrix4x3@@@@QAEXH@Z
// INLINE: 00513e90 ??1DrawStatistics@Elemental@@QAE@XZ
// INLINE: 00514c40 ?Resize@?$Array@UJointPlace@Adept@@@@QAEXH@Z
// INLINE: 00514cf0 ??_EDrawStatistics@Elemental@@QAEPAXI@Z
// INLINE: 00517990 ??4DrawStatistics@Elemental@@QAEAAU01@ABU01@@Z
// INLINE: 00517aa0 ?Resize@?$Array@UDrawStatistics@Elemental@@@@QAEXH@Z
// INLINE: 00513ca0 ??0?$Array@UShapeStatistics@Elemental@@@@QAE@XZ
// INLINE: 00513cb0 ??1?$Array@UShapeStatistics@Elemental@@@@QAE@XZ
// INLINE: 00513eb0 ?SetSize@?$Array@UShapeStatistics@Elemental@@@@QAEXH@Z
// INLINE: 00514d60 ?Assign@?$Array@UShapeStatistics@Elemental@@@@QAEXPBUShapeStatistics@Elemental@@H@Z
// INLINE: 00517010 ?CopyFrom@?$Array@UShapeStatistics@Elemental@@@@QAEXPBV1@@Z
// INLINE: 00517880 ??4?$Array@UShapeStatistics@Elemental@@@@QAEAAV0@ABV0@@Z
// INSTANTIATE: template class Array<Adept::JointPlace>;
// INSTANTIATE: template class Array<const Matrix4x3*>;
// INSTANTIATE: template class Array<Elemental::DrawStatistics>;

namespace Adept
{
NodeClassData* RootJointElement::s_class;

static const unsigned short s_versions[] = { 0, 5, 0, 0, 0, 0 };       // 0x00f210c8

// FUNCTION: 00513410 ?UnregisterClass@RootJointElement@Adept@@SAXXZ
void RootJointElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

inline void Prefetch(const void* memory) { _mm_prefetch((const char*)memory, _MM_HINT_T0); }

// Works out the matrices that move the skin: from the unmoved skin to each bone and with the bone into the world.
// FUNCTION: 00513690 ?ComputeBoneMatrices@RootJointElement@Adept@@IAEXPAUMatrix4x3@@HH@Z
void RootJointElement::ComputeBoneMatrices(Matrix4x3* out, int numBytes, int count)
{
    const JointPlace* toBone = m_boneMatrices.GetData();
    const Matrix4x3** place = m_bonePlaces.GetData();
    const char* nextOut = (const char*)out;
    const char* nextIn = (const char*)toBone;
    const char* endOut = nextOut + numBytes;
    const char* endIn = nextIn + m_boneMatrices.GetNumBytes();
    Prefetch(nextOut);
    nextOut += 128;
    if (nextOut < endOut)
    {
        Prefetch(nextOut);
        nextOut += 128;
    }
    Prefetch(nextIn);
    nextIn += 128;
    if (nextIn < endIn)
    {
        Prefetch(nextIn);
        nextIn += 128;
    }
    for (int i = 0; i < count; ++i)
    {
        if (nextOut < endOut)
        {
            Prefetch(nextOut);
            nextOut += 128;
        }
        if (nextIn < endIn)
        {
            Prefetch(nextIn);
            nextIn += 128;
        }
        Multiply(*out, *toBone, **place);
        ++toBone;
        ++place;
        ++out;
    }
}

// The light at an element depends on where it is, so the manager of the lights hears of a move.
// FUNCTION: 00513b00 ?NotifyMoved@RootJointElement@Adept@@IAEXI@Z
void RootJointElement::NotifyMoved(unsigned what)
{
    if ((what & kUpdateLights) != 0 && m_lightRecord != -1)
        g_lightManager->UpdateRecord(this);
}

// Collects its place, color, blend shapes and opacity for the shaders.
// FUNCTION: 00513b30 ?NewMeshScope@RootJointElement@Adept@@UAEPAVParameterScope@Elemental@@PAVSnapshot@4@PAV34@H@Z
Elemental::ParameterScope* RootJointElement::NewMeshScope(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int unknown)
{
    Elemental::ParameterScope* scope = snapshot->NewScope(outer);
    if (!scope)
        return 0;
    if (!scope->AddPlace(snapshot, m_worldPlace, unknown))
        return 0;
    Vec4 color;
    memcpy(&color, &m_color, sizeof(color));                           // the exe copies it in two halves
    color.w = m_charge;
    if (!scope->AddColor(snapshot, Elemental::kUnknown0C, color))
        return 0;
    if (m_weights.GetSize() != 0 && !scope->AddFloats(snapshot, Elemental::kBlendShapeWeights, &m_weights, -1))
        return 0;
    float opacity = m_charge;
    if (opacity < 1.0f && !scope->AddFloat(snapshot, Elemental::kOpacity, opacity))
        return 0;
    return scope;
}

// The parameters for drawing the skin, with the matrices of the bones. 0 if there are no bones or no memory for this picture.
// FUNCTION: 00513c20 ?NewSkinScope@RootJointElement@Adept@@UAEPAVParameterScope@Elemental@@PAVSnapshot@4@PAV34@H@Z
Elemental::ParameterScope* RootJointElement::NewSkinScope(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int unknown)
{
    int numBones = m_boneMatrices.GetSize();
    if (!numBones)
        return 0;
    Elemental::ParameterScope* scope = NewMeshScope(snapshot, outer, unknown);
    if (!scope)
        return 0;
    Matrix4x3* matrices;
    if (!scope->AddBoneMatrices(snapshot, Elemental::kBoneMatrices, &matrices, numBones))
        return 0;
    ComputeBoneMatrices(matrices, sizeof(Matrix4x3) * numBones, numBones);
    return scope;
}

// Saves the files that the model is made of. Its joints stand in one of them.
// FUNCTION: 005142c0 ?Save@RootJointElement@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void RootJointElement::Save(IO::Stream* stream, ErrorList* errors)
{
    JointElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_skeletonId, sizeof(m_skeletonId));
        stream->WriteBytes(&m_rigId, sizeof(m_rigId));
        unsigned short count = m_meshIds.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; ++i)
        {
            ResourceId id = m_meshIds[i];
            stream->WriteBytes(&id, sizeof(id));
        }
        stream->WriteBytes(&m_file, sizeof(m_file));
    }
}

// Draws the meshes that do not belong to the element itself.
// FUNCTION: 00514890 ?DrawExtraMeshes@RootJointElement@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void RootJointElement::DrawExtraMeshes(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    int count = m_extraMeshes.GetSize();
    for (int i = 0; i < count; i++)
    {
        Elemental::Atom* mesh = m_extraMeshes[i].Get();
        if (mesh)
            mesh->Draw(snapshot, scope);
    }
}

// Draws the mesh of m_file without joints, or its present mesh with them, unless that is hidden in this view.
// FUNCTION: 00514920 ?Draw@RootJointElement@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void RootJointElement::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    if (m_unknown270)
        return;
    JointElement::Draw(snapshot, scope, unknown);
    int hasManyViews = 0;
    if (GetUnknownFlag400())
        hasManyViews = snapshot->m_views.GetSize() > 1;
    if (m_unknown208)
    {
        Elemental::Atom* mesh = m_fileMesh.GetByCall();
        if (!mesh)
            return;
        Elemental::ParameterScope* inner = NewMeshScope(snapshot, scope, hasManyViews);
        if (!inner)
            return;
        inner->EnsureSorted(snapshot);
        mesh->Draw(snapshot, inner);
    }
    else
    {
        if ((int)m_partNumber >= m_meshes.GetSize())
            return;
        unsigned char hiddenViews = m_hiddenViews;
        if (hiddenViews & (1 << snapshot->m_player))
            return;
        if (hiddenViews == 0xff)
            return;
        Elemental::Atom* mesh = m_meshes[m_partNumber].GetByCall();
        if (!mesh)
            return;
        Elemental::ParameterScope* inner = NewSkinScope(snapshot, scope, hasManyViews);
        if (!inner)
            return;
        inner->EnsureSorted(snapshot);
        mesh->Draw(snapshot, inner);
        DrawExtraMeshes(snapshot, inner);
    }
}

// Adds up the bytes of all its meshes, see Atom::GetMemory.
// FUNCTION: 00514a40 ?SumMeshCountA@RootJointElement@Adept@@UAEHPAH0@Z
int RootJointElement::SumMeshCountA(int* numVertices, int* numIndices)
{
    int sum = 0;
    for (int i = 0; i < GetNumMeshes(); i++)
    {
        Elemental::Atom* mesh = m_meshes[i].Get();
        if (mesh)
            sum += mesh->GetMemory(numVertices, numIndices);
    }
    return sum;
}

// Collects the pictures of all its meshes, see Atom::CollectTextures.
// FUNCTION: 00514ae0 ?SumMeshCountB@RootJointElement@Adept@@UAEHPAX@Z
int RootJointElement::SumMeshCountB(void* textures)
{
    int sum = 0;
    for (int i = 0; i < GetNumMeshes(); i++)
    {
        Elemental::Atom* mesh = m_meshes[i].Get();
        if (mesh)
            sum += mesh->CollectTextures((Elemental::TextureList*)textures);
    }
    return sum;
}

// FUNCTION: 00515230 ??0RootJointElement@Adept@@QAE@PAVClassData@@@Z
RootJointElement::RootJointElement(ClassData* classData) : JointElement(classData)
{
    m_unknown270 = false;
    m_rigId = g_noResource;
}

// Creates an object of its class: gets 640 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00515330 ?Create@RootJointElement@Adept@@SAPAXW4HandlePool@@@Z
void* RootJointElement::Create(HandlePool pool) { return new (pool) RootJointElement(s_class); }

// Keeps the matrices of the bones as they are now.
// FUNCTION: 005155b0 ?KeepBoneMatrices@RootJointElement@Adept@@IAEXXZ
void RootJointElement::KeepBoneMatrices()
{
    int count = m_boneMatrices.GetSize();
    m_keptBoneMatrices.Resize(count);
    ComputeBoneMatrices(m_keptBoneMatrices.GetData(), m_keptBoneMatrices.GetNumBytes(), count);
}

}

namespace Elemental
{
// Moves the ball and the box of bounds by a matrix.
// FUNCTION: 00514f90 ?Transform@Elemental@@YAPAUBounds@1@PAU21@PBU21@PBUMatrix4x3@@@Z
Bounds* Transform(Bounds* out, const Bounds* in, const Matrix4x3* matrix)
{
    const Matrix4x3& m = *matrix;
    out->m_ball.x = in->m_ball.x * m.x.x + in->m_ball.y * m.y.x + in->m_ball.z * m.z.x + m.position.x;
    out->m_ball.y = in->m_ball.x * m.x.y + in->m_ball.y * m.y.y + in->m_ball.z * m.z.y + m.position.y;
    out->m_ball.z = in->m_ball.x * m.x.z + in->m_ball.y * m.y.z + in->m_ball.z * m.z.z + m.position.z;
    out->m_ball.w = in->m_ball.w;
    Quaternion turn;
    turn.SetFromMatrix(m);
    out->m_rotation.x = in->m_rotation.w * turn.x + in->m_rotation.x * turn.w + in->m_rotation.z * turn.y - in->m_rotation.y * turn.z;
    out->m_rotation.y = in->m_rotation.w * turn.y + in->m_rotation.y * turn.w + in->m_rotation.x * turn.z - in->m_rotation.z * turn.x;
    out->m_rotation.z = in->m_rotation.w * turn.z + in->m_rotation.z * turn.w + in->m_rotation.y * turn.x - in->m_rotation.x * turn.y;
    out->m_rotation.w = in->m_rotation.w * turn.w - in->m_rotation.x * turn.x - in->m_rotation.y * turn.y - in->m_rotation.z * turn.z;
    out->m_halfSize.x = in->m_halfSize.x;
    out->m_halfSize.y = in->m_halfSize.y;
    out->m_halfSize.z = in->m_halfSize.z;
    return out;
}
}

namespace Adept
{
// The own place of an element without a parent is already the one in the world.
// FUNCTION: 00515fe0 ?UpdateWithoutParent@RootJointElement@Adept@@QAEXXZ
void RootJointElement::UpdateWithoutParent()
{
    m_usedLocalPlace.CopyFrom(m_localPlace);
    m_worldPlace.CopyFrom(m_localPlace);
    m_worldPlacements[0].CopyFrom(m_localPlace);
    m_flags &= ~kHasMoved;
}

// The place of a joint in the world from the one of its parent, which has to be up to date.
// FUNCTION: 00516540 ?ComposeJoint@RootJointElement@Adept@@QAEXHH@Z
void RootJointElement::ComposeJoint(int joint, int)
{
    m_modelPlacements[joint].CopyFrom(m_localPlacements[joint]);
    Matrix4x3& world = m_worldPlacements[joint];
    const Matrix4x3& parent = m_worldPlacements[m_parentNumbers[joint]];
    const Matrix4x3& local = m_localPlacements[joint];
    Multiply(world, local, parent);
}

// Numbers all joints and makes the lists that are kept by these numbers.
// FUNCTION: 00516960 ?BuildJointLists@RootJointElement@Adept@@QAEXXZ
void RootJointElement::BuildJointLists()
{
    if (m_joints.GetSize() != 0)
        return;
    unsigned char numJoints = 0;
    unsigned char numSites = 0;
    unsigned char numBones = 0;
    CountJoints(numJoints, numSites, numBones);
    m_joints.Resize(numJoints);
    m_worldPlacements.Resize(numJoints);
    m_modelPlacements.Resize(numJoints);
    m_localPlacements.Resize(numJoints);
    m_parentNumbers.Resize(numJoints);
    numJoints = 0;
    m_boneMatrices.Resize(numBones);
    m_bonePlaces.Resize(numBones);
    NumberJoints(m_joints, numJoints, m_boneMatrices, m_bonePlaces);
    for (int i = 0; i < numJoints; ++i)
    {
        m_worldPlacements[i] = m_joints[i]->GetWorldPlace();
        m_modelPlacements[i] = m_joints[i]->GetUsedLocalPlace();
        m_localPlacements[i] = m_joints[i]->GetLocalPlace();
        JointElement* parent = m_joints[i]->GetParentJoint();
        if (parent)
            m_parentNumbers[i] = parent->GetIndex();
        else
            m_parentNumbers[i] = -1;
    }
}

// FUNCTION: 005170e0 ?RegisterClass@RootJointElement@Adept@@SAXXZ
void RootJointElement::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::RootJointElement", JointElement::s_class, kClassGroupAdept, 159, 5, s_versions, Create);
}

// Loads the model with the file that holds its joints and starts to load its meshes in the background.
// FUNCTION: 005171e0 ?Load@RootJointElement@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void RootJointElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    JointElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_skeletonId, sizeof(m_skeletonId));
    ((JointElement*)CreateFromFile(m_skeletonId, errors, (HandlePool)4, JointElement::s_class))->SetParent(this);
    if (key.IsFromVersion(5))
        stream->ReadBytes(&m_rigId, sizeof(m_rigId));
    unsigned short count;
    stream->ReadBytes(&count, sizeof(count));
    m_meshIds.Resize(count);
    m_meshes.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_meshIds[i], sizeof(m_meshIds[i]));
        m_meshes[i].Clear();
        if (m_meshIds[i].m_value != 0)
            IO::LoadShared(m_meshIds[i], 0, this, &m_meshes[i], (LoadFunction)OnFileLoaded, &m_requests);
    }
    stream->ReadBytes(&m_file, sizeof(m_file));
    m_fileMesh.Clear();
    if (m_file.m_value != 0)
        IO::LoadShared(m_file, 0, this, &m_fileMesh, (LoadFunction)OnFileLoaded, &m_requests);
    m_unknown208 = false;
}

// Destroys a model with joints.
// FUNCTION: 005175e0 ??1RootJointElement@Adept@@UAE@XZ
// FUNCTION: 00517960 ??_GRootJointElement@Adept@@UAEPAXI@Z
RootJointElement::~RootJointElement() { CancelRequests(); }

// Takes over its own place as the one in the world, also when it has a parent. With kUpdateChildren it works out the places of its
// joints, when it has moved.
// FUNCTION: 005177b0 ?UpdateOwnPlace@RootJointElement@Adept@@UAEXI@Z
void RootJointElement::UpdateOwnPlace(unsigned what)
{
    unsigned hasMoved = m_flags & kHasMoved;
    m_usedLocalPlace.CopyFrom(m_localPlace);
    m_worldPlace.CopyFrom(m_localPlace);
    m_worldPlacements[0].CopyFrom(m_localPlace);
    m_flags &= ~kHasMoved;
    UpdateRootBounds(false);
    if (m_lightRecord != -1)
        g_lightManager->UpdateRecord(this);
    if (!m_unknown208 && hasMoved && (what & kUpdateChildren))
        ComposeAllJoints();
}

// Works out its place in the world and tells the light manager. With kUpdateChildren it does the same for its joints, when it has moved.
// FUNCTION: 00517830 ?UpdatePlaces@RootJointElement@Adept@@UAEXI@Z
void RootJointElement::UpdatePlaces(unsigned what)
{
    unsigned hasMoved = m_flags & kHasMoved;
    UpdateFromParent();
    UpdateRootBounds(false);
    if (m_lightRecord != -1)
        g_lightManager->UpdateRecord(this);
    if (!m_unknown208 && hasMoved && (what & kUpdateChildren))
        ComposeAllJoints();
}

// Lists its meshes with their sizes, the one of m_file last.
// FUNCTION: 00517bb0 ?CollectMeshInfo@RootJointElement@Adept@@UAEXPAX@Z
void RootJointElement::CollectMeshInfo(void* info)
{
    Array<Elemental::DrawStatistics>& list = *(Array<Elemental::DrawStatistics>*)info;
    int first = list.GetSize();
    Elemental::Atom* fileMesh = m_fileMesh.Get();
    int count = m_meshes.GetSize() + (fileMesh != 0);
    list.Resize(first + count);
    int i = 0;
    for (; i < m_meshes.GetSize(); ++i)
    {
        Elemental::Atom* mesh = m_meshes[i].Get();
        if (mesh)
        {
            list[first + i].m_id = mesh->GetId();
            list[first + i].m_numBones = m_boneMatrices.GetSize();
            mesh->AddStatistics(&list[first + i]);
        }
    }
    if (fileMesh)
    {
        list[first + i].m_id = m_file;
        fileMesh->AddStatistics(&list[first + i]);
    }
}
}
