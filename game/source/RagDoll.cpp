// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RagDoll.cpp - the name is ours, the exe does not give the original one away.
// The physics of characters that fall. The functions are at 0x0061b200-0x00628224 in the exe.
// Not here yet:
//   0x006226b0 (SetPose)  close, but some numbers are added and multiplied in the other order
//   0x0061cce0 (hkArrayStreamWriter), 0x0061dc50, 0x0061e080, 0x00622520, 0x006262e0  only match with a trick
//   0x00624010, 0x006253e0  close, but some variables stand in another place on the stack
// 0x00626b60: nobody has matched it.
#include "RagDoll.h"
#include "AdeptJointElement.h"
#include "CharacterPhantomGlue.h"
#include "Collidable.h"
#include "ErrorList.h"
#include "Havok.h"
#include "RigidBodyGlue.h"
#include "ShapeNote.h"
#include "SharedString.h"
#include "Stream.h"
#include "World.h"
#include "Havok/hkCapsuleShape.h"
#include "Havok/hkCdPointCollector.h"
#include "Havok/hkLocalArray.h"
#include "Havok/hkPackfile.h"
#include "Havok/hkPhantom.h"
#include "Havok/hkPose.h"
#include "Havok/hkRagdoll.h"

// The exe has a copy of these for the arrays of this file. Three kinds of array have the same code: which copy belongs to
// which type is a guess.

// INLINE: 0061b270 ??0?$hkArray@D@@QAE@XZ
// INLINE: 0061b290 ?GetSize@?$hkArray@D@@QBEHXZ
// INLINE: 0061b2a0 ?GetData@?$hkArray@D@@QAEPADXZ
// INLINE: 0061b2b0 ?GetSize@?$hkArray@VhkQsTransform@@@@QBEHXZ
// INLINE: 0061b2c0 ?GetCapacity@?$hkArray@D@@QBEHXZ
// Makes room for at least so many bytes.
// INLINE: 0061b2d0 ?Reserve@?$hkArray@D@@QAEXH@Z
// INLINE: 0061b300 ??A?$hkArray@VhkQsTransform@@@@QAEAAVhkQsTransform@@H@Z
// INLINE: 0061b310 ?GetSize@?$hkArray@PAVhkConstraintMotor@@@@QBEHXZ
// INLINE: 0061b320 ?GetCapacity@?$hkArray@VhkQsTransform@@@@QBEHXZ
// Makes room for at least so many transforms.
// INLINE: 0061b330 ?Reserve@?$hkArray@VhkQsTransform@@@@QAEXH@Z
// INLINE: 0061b360 ?GetData@?$hkArray@D@@QBEPBDXZ
// INLINE: 0061b370 ??A?$hkArray@VhkQsTransform@@@@QBEABVhkQsTransform@@H@Z
// INLINE: 0061b380 ?GetData@?$hkArray@VhkQsTransform@@@@QAEPAVhkQsTransform@@XZ
// INLINE: 0061b390 ??A?$hkLocalBuffer@VhkQsTransform@@@@QAEAAVhkQsTransform@@H@Z
// INLINE: 0061b3a0 ?GetData@?$hkArray@VhkQsTransform@@@@QBEPBVhkQsTransform@@XZ
// INLINE: 0061b3b0 ??0?$hkArray@VhkQsTransform@@@@QAE@XZ
// INLINE: 0061b3d0 ??A?$hkArray@PAVhkConstraintMotor@@@@QAEAAPAVhkConstraintMotor@@H@Z
// INLINE: 0061b3e0 ?GetSize@?$hkArray@PAVhkRigidBody@@@@QBEHXZ
// Returns the place of a motor in the array, -1 when it is not in it.
// INLINE: 0061b3f0 ?IndexOf@?$hkLocalArray@PAVhkConstraintMotor@@@@QBEHABQAVhkConstraintMotor@@@Z
// INLINE: 0061b440 ?GetCapacity@?$hkArray@PAVhkConstraintMotor@@@@QBEHXZ
// INLINE: 0061ca20 ?GetSize@?$hkArray@PAVhkConstraintInstance@@@@QBEHXZ
// INLINE: 0061ca30 ?GetCapacity@?$hkArray@PAVhkRigidBody@@@@QBEHXZ
// INLINE: 0061ca70 ?GetData@?$hkLocalBuffer@VhkQsTransform@@@@QAEPAVhkQsTransform@@XZ
// INLINE: 0061cab0 ??A?$hkArray@PAVhkConstraintMotor@@@@QBEABQAVhkConstraintMotor@@H@Z
// INLINE: 0061cac0 ??A?$hkArray@PAVhkRigidBody@@@@QAEAAPAVhkRigidBody@@H@Z
// INLINE: 0061cad0 ??0?$hkArray@PAVhkConstraintMotor@@@@QAE@XZ
// INLINE: 0061caf0 ?SetSize@?$hkArray@D@@QAEXH@Z
// INLINE: 0061cb20 ??0?$hkArray@D@@QAE@PADHH@Z
// INLINE: 0061cb40 ??0?$hkArray@PAVhkRigidBody@@@@QAE@XZ
// INLINE: 0061cb70 ?SetSize@?$hkArray@VhkQsTransform@@@@QAEXH@Z
// INLINE: 0061cba0 ?GetData@?$hkArray@PAVhkConstraintMotor@@@@QAEPAPAVhkConstraintMotor@@XZ
// Adds a motor at the end; a full array grows first.
// INLINE: 0061cbe0 ?PushBack@?$hkArray@PAVhkConstraintMotor@@@@QAEXABQAVhkConstraintMotor@@@Z
// Makes the array empty, but keeps its memory.
// INLINE: 0061cdb0 ?Clear@?$hkArray@D@@QAEXXZ
// INLINE: 0061cdc0 ?SetSize@?$hkArray@D@@QAEXHABD@Z
// INLINE: 0061ce20 ?SetSizeUnchecked@?$hkArray@D@@QAEXH@Z
// INLINE: 0061dc10 ??3?$hkArray@D@@SAXPAX@Z
// INLINE: 00620290 ??1?$hkArray@D@@QAE@XZ
// INLINE: 006202f0 ??0?$hkArray@VhkQsTransform@@@@QAE@H@Z
// INLINE: 00620330 ??1?$hkArray@VhkQsTransform@@@@QAE@XZ
// INLINE: 006203e0 ??$hkAllocateStack@PAVhkConstraintMotor@@@@YAPAPAVhkConstraintMotor@@H@Z
// INLINE: 00620420 ??$hkDeallocateStack@VhkQsTransform@@@@YAXPAVhkQsTransform@@@Z
// INLINE: 00620450 ??$hkAllocateStack@VhkQsTransform@@@@YAPAVhkQsTransform@@H@Z
// INLINE: 00620490 ??$hkDeallocateStack@PAVhkConstraintMotor@@@@YAXPAPAVhkConstraintMotor@@@Z
// INLINE: 006204c0 ??$hkAllocateStack@H@@YAPAHH@Z
// INLINE: 00620500 ??$hkDeallocateStack@H@@YAXPAH@Z
// INLINE: 00620530 ??1?$hkArray@PAVhkConstraintMotor@@@@QAE@XZ
// INLINE: 00622240 ??0?$hkLocalBuffer@VhkQsTransform@@@@QAE@HH@Z
// INLINE: 00622290 ??1?$hkLocalBuffer@VhkQsTransform@@@@QAE@XZ
// INLINE: 006222c0 ??0?$hkLocalBuffer@H@@QAE@HH@Z
// INLINE: 00622310 ??1?$hkLocalBuffer@H@@QAE@XZ
// INLINE: 00622340 ??1?$hkArray@PAVhkRigidBody@@@@QAE@XZ
// INLINE: 00622380 ??_G?$hkArray@D@@QAEPAXI@Z
// INLINE: 00625e90 ??0?$hkLocalArray@PAVhkConstraintMotor@@@@QAE@H@Z
// INLINE: 00625f30 ??1?$hkLocalArray@PAVhkConstraintMotor@@@@QAE@XZ
// Gives the memory back, unless the array uses memory that belongs to somebody else.
// INLINE: 006202c0 ?FreeMemory@?$hkArray@D@@AAEXXZ
// Gives the memory back, unless the array uses memory that belongs to somebody else.
// INLINE: 006205d0 ?FreeMemory@?$hkArray@VhkQsTransform@@@@AAEXXZ
// INLINE: 0061cbc0 ??$IsA@VRagDoll@Havok@@@Node@@QBE_NXZ
// INSTANTIATE: template class hkArray<char>;
// INSTANTIATE: template class hkArray<hkQsTransform>;
// INSTANTIATE: template class hkArray<hkRigidBody*>;
// INSTANTIATE: template class hkArray<hkConstraintInstance*>;
// INSTANTIATE: template class hkArray<hkConstraintMotor*>;
// INSTANTIATE: template class hkLocalArray<hkConstraintMotor*>;
// INSTANTIATE: template class hkLocalBuffer<hkQsTransform>;
// INSTANTIATE: template class hkLocalBuffer<int>;
// INSTANTIATE: template bool Node::IsA<Havok::RagDoll>() const;

namespace Havok
{
NodeClassData* RagDoll::s_class;

static const unsigned short s_versions[] = { 0, 1, 3, 4, 5, 6 };       // 0x00f30d8c

// FUNCTION: 0061b200 ?UnregisterClass@RagDoll@Havok@@SAXXZ
void RagDoll::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0061b220 ?SetGlue@RagDoll@Havok@@QAEXPAVCharacterPhantomGlue@2@@Z
void RagDoll::SetGlue(CharacterPhantomGlue* glue) { m_glue = glue; }

static inline bool IsMovedByPhysics(RagDoll::State state)
{
    return state == RagDoll::kStatePowered || state == RagDoll::kStateLimp || state == RagDoll::kStateRigidBodyController;
}

// FUNCTION: 0061b230 ?IsActive@RagDoll@Havok@@QBE_NXZ
bool RagDoll::IsActive() const
{
    if (IsMovedByPhysics(m_state) || (m_isStateChanging && IsMovedByPhysics(m_nextState)))
        return true;
    return false;
}

// Creates an object of its class: gets 304 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 0061de30 ?Create@RagDoll@Havok@@SAPAXW4HandlePool@@@Z
void* RagDoll::Create(HandlePool pool) { return new (pool) RagDoll(s_class); }

// Takes the bodies of a ragdoll out of the physics world.
// FUNCTION: 0061deb0 ?RemoveFromWorld@RagDoll@Havok@@QAEXPAVWorld@2@PAVCollidable@2@@Z
void RagDoll::RemoveFromWorld(World* world, Collidable*)
{
    if (m_ragdoll)
    {
        for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
        {
            hkRigidBody* body = m_ragdoll->GetBody(i);
            body->RemoveProperty(kPropertyObject);
            body->RemoveCollisionListener(g_collisionListener);
        }
        m_ragdoll->RemoveFromWorld();
    }
    world->GetHavokWorld()->RemovePhantom(m_rootPhantom);
    world->GetHavokWorld()->RemovePhantom(m_chestPhantom);
}

// Lets the physics move one body of a ragdoll and gives it the collision filter of its bone.
// FUNCTION: 0061df40 ?MakeBodyDynamicForBone@RagDoll@Havok@@AAEXPAVhkRigidBody@@H@Z
void RagDoll::MakeBodyDynamicForBone(hkRigidBody* body, int bone)
{
    unsigned filterInfo = hkGroupFilter::MakeFilterInfo(m_dynamicLayer, m_glue->GetFilterGroup(), m_filterParts[bone], m_ignoredFilterParts[bone]);
    if (body->GetMotion().GetType() != hkRigidBodyCinfo::kMotionKeyframed
        && body->GetCollidable().GetQualityType() == hkRigidBodyCinfo::kQualityMoving
        && body->GetCollidable().GetCollisionFilterInfo() == filterInfo)
        return;
    body->SetMotionType(hkRigidBodyCinfo::kMotionDynamic, hkWorld::kActivate, 0);
    body->GetCollidable().SetQualityType(hkRigidBodyCinfo::kQualityMoving);
    body->GetCollidable().SetCollisionFilterInfo(filterInfo);
    if (body->GetWorld())
        body->GetWorld()->UpdateCollisionFilterOnEntity(body, 0, 1);
}

// Lets forces move the body instead of the animation, and brings its collision filter up to date.
// Does nothing when all that is so already.
// FUNCTION: 0061dfc0 ?MakeBodyDynamic@RagDoll@Havok@@AAEXPAVhkRigidBody@@@Z
void RagDoll::MakeBodyDynamic(hkRigidBody* body)
{
    unsigned filterInfo = (m_glue->GetFilterGroup() << 16) | m_dynamicLayer;
    if (body->GetMotion().GetType() == hkRigidBodyCinfo::kMotionKeyframed
        || body->GetCollidable().GetQualityType() != hkRigidBodyCinfo::kQualityMoving
        || body->GetCollidable().GetCollisionFilterInfo() != filterInfo)
    {
        body->SetMotionType(hkRigidBodyCinfo::kMotionDynamic, hkWorld::kActivate, 0);
        body->GetCollidable().SetQualityType(hkRigidBodyCinfo::kQualityMoving);
        body->GetCollidable().SetCollisionFilterInfo(filterInfo);
        if (body->GetWorld())
            body->GetWorld()->UpdateCollisionFilterOnEntity(body, 0, 1);
    }
}

// Lets the animation move one body of a ragdoll, not the physics.
// FUNCTION: 0061e020 ?MakeBodyKeyframed@RagDoll@Havok@@AAEXPAVhkRigidBody@@@Z
void RagDoll::MakeBodyKeyframed(hkRigidBody* body)
{
    unsigned filterInfo = (m_glue->GetFilterGroup() << 16) | m_keyframedLayer;
    if (body->GetMotion().GetType() != hkRigidBodyCinfo::kMotionKeyframed
        || body->GetCollidable().GetQualityType() != hkRigidBodyCinfo::kQualityKeyframed
        || body->GetCollidable().GetCollisionFilterInfo() != filterInfo)
    {
        body->SetMotionType(hkRigidBodyCinfo::kMotionKeyframed, hkWorld::kActivate, 0);
        body->GetCollidable().SetQualityType(hkRigidBodyCinfo::kQualityKeyframed);
        body->GetCollidable().SetCollisionFilterInfo(filterInfo);
        if (body->GetWorld())
            body->GetWorld()->UpdateCollisionFilterOnEntity(body, 0, 1);
    }
}

// Works out the transform a bone starts from: the skeleton's root matrix times the local matrices of the bones before it (identity for
// bone 0 and for the two ignored bones).
// FUNCTION: 0061e1f0 ?GetParentPlacement@RagDoll@Havok@@ABEXAAUMatrix4x3@@H@Z
void RagDoll::GetParentPlacement(Matrix4x3& out, int joint) const
{
    const Adept::RootJointElement* element = m_glue->GetObjectHandle().LookUp()->GetElementHandle().LookUp();
    out.SetIdentity();
    if ((!m_unknown117 || (joint != m_vel && joint != m_velY)) && joint != 0)
    {
        out = element->GetLocalPlace() * out;
        for (int i = 1; i < element->GetNumJoints(); ++i)
        {
            if (i == joint)
                break;
            out = element->GetJointLocalPlacements()[i] * out;
        }
    }
}

// FUNCTION: 0061e9c0 ?GetPlacement@RagDoll@Havok@@ABEXAAUMatrix4x3@@H@Z
void RagDoll::GetPlacement(Matrix4x3& out, int joint) const
{
    const Adept::RootJointElement* element = m_glue->GetObjectHandle().LookUp()->GetElementHandle().LookUp();
    out.SetIdentity();
    if (m_unknown117 && (joint == m_vel || joint == m_velY))
        return;
    out = element->GetLocalPlace() * out;
    if (joint != 0)
    {
        for (int i = 1; i < element->GetNumJoints(); ++i)
        {
            out = element->GetJointLocalPlacements()[i] * out;
            if (i == joint)
                break;
        }
    }
}

// Pushes the bodies of the trunk; the limbs follow. The limit is not used.
// FUNCTION: 0061fc80 ?ApplyImpulse@RagDoll@Havok@@QAEXABUVec3@@_NM@Z
void RagDoll::ApplyImpulse(const Vec3& impulse, bool, float)
{
    int trunk[kNumTrunkBodies] = { m_root, m_torso2, m_torso3, m_torso4 };
    for (int i = 0; i < kNumTrunkBodies; ++i)
    {
        if (trunk[i] != -1)
        {
            hkRigidBody* body = m_ragdoll->GetBody(trunk[i]);
            hkVector4 hkImpulse;
            Convert(hkImpulse, impulse);
            hkImpulse.Multiply(m_impulseFactor);
            body->ApplyLinearImpulse(hkImpulse);
            body->Activate();
        }
    }
}

// Adds speed to the four main bodies of a ragdoll up to a limit.
// FUNCTION: 0061fa40 ?AddVelocity@RagDoll@Havok@@QAEXABUVec3@@M@Z
void RagDoll::AddVelocity(const Vec3& velocity, float limit)
{
    int trunk[kNumTrunkBodies] = { m_root, m_torso2, m_torso3, m_torso4 };
    for (int i = 0; i < kNumTrunkBodies; ++i)
    {
        if (trunk[i] != -1)
        {
            hkRigidBody* body = m_ragdoll->GetBody(trunk[i]);
            hkVector4 sum;
            sum = body->GetLinearVelocity();
            hkVector4 change;
            Convert(change, velocity);
            float factor = m_impulseFactor;
            sum.x = change.x * factor + sum.x;
            sum.y = change.y * factor + sum.y;
            sum.z = change.z * factor + sum.z;
            sum.w = change.w * factor + sum.w;
            float length = sum.Length3();
            if (length > limit)
                sum.Multiply(limit / length);
            body->SetLinearVelocity(sum);
            body->Activate();
        }
    }
}

// A strong impulse goes to the middle of each body.
// FUNCTION: 0061fd90 ?ApplyImpulseAtPoint@RagDoll@Havok@@QAEXABUVec3@@U3@_NM@Z
void RagDoll::ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit)
{
    int trunk[kNumTrunkBodies] = { m_root, m_torso2, m_torso3, m_torso4 };
    hkVector4 hkImpulse;
    Convert(hkImpulse, impulse);
    hkImpulse.Multiply(m_impulseFactor);
    if (hkImpulse.LengthSquared3() > 200.0f)
    {
        ApplyImpulse(impulse, hasLimit, limit);
        return;
    }
    for (int i = 0; i < kNumTrunkBodies; ++i)
    {
        if (trunk[i] != -1)
        {
            hkRigidBody* body = m_ragdoll->GetBody(trunk[i]);
            hkVector4 hkPoint;
            Convert(hkPoint, point);
            body->ApplyPointImpulse(hkImpulse, hkPoint);
            body->Activate();
        }
    }
}

// Returns the point halfway between the origins of two ragdoll bodies (the bodies are given by two stored indices).
// FUNCTION: 0061ff00 ?GetCenter@RagDoll@Havok@@QBEXAAUVec3@@@Z
void RagDoll::GetCenter(Vec3& out) const
{
    hkTransform hkRoot = m_ragdoll->GetBody(m_root)->GetTransform();
    hkTransform hkChest = m_ragdoll->GetBody(m_torso4)->GetTransform();
    Matrix4x3 root, chest;
    Convert(root, hkRoot);
    Convert(chest, hkChest);
    Interpolate(out, root.position, chest.position, 0.5f);
}

// FUNCTION: 00620610 ?RegisterClass@RagDoll@Havok@@SAXXZ
void RagDoll::RegisterClass()
{
    s_class = new NodeClassData(L"Havok::RagDoll", Node::s_class, kClassGroupHavok, 34, 6, s_versions, Create);
}

// Loads a ragdoll: reads the embedded Havok packfile, finds its ragdoll instance and then the parameter arrays and versioned settings
// from the stream.
// FUNCTION: 006207f0 ?Load@RagDoll@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void RagDoll::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;

    // The bodies stand in a file of Havok inside of ours.
    int size;
    IO::Read(stream, size);
    hkBinaryPackfileReader reader;
    hkMemoryStreamReader memory(stream->GetCurrent(), size, hkMemoryStreamReader::kMemoryInPlace);
    stream->Skip(size);
    reader.LoadEntireFile(&memory);
    m_packfileData = reader.GetPackfileData();
    m_packfileData->AddReference();
    m_container = (hkRootLevelContainer*)reader.GetContents(hkRootLevelContainerClass.GetName());
    if (!m_container)
    {
        AddError(errors, L"No Havok Root Container in file");
        return;
    }
    m_ragdoll = (hkRagdollInstance*)m_container->FindObjectByType(hkRagdollInstanceClass.GetName(), 0);
    if (!m_ragdoll)
    {
        AddError(errors, L"No Ragdoll in havok file");
        return;
    }
    m_ragdoll->AddReference();

    IO::Read(stream, m_boneIds);
    IO::Read(stream, m_simpleBoneIds);
    IO::Read(stream, m_dynamicLayer);
    if (key.IsFromVersion(3))
        IO::Read(stream, m_keyframedLayer);
    for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
        Havok_LoadShapeNote(stream, (hkShape*)m_ragdoll->GetBody(i)->GetCollidable().GetShape(), errors);
    if (key.IsFromVersion(1))
    {
        IO::Read(stream, m_filterParts);
        IO::Read(stream, m_ignoredFilterParts);
    }
    if (key.IsFromVersion(2))
    {
        IO::Read(stream, m_root);
        IO::Read(stream, m_torso4);
    }
    if (key.IsFromVersion(4))
    {
        IO::Read(stream, m_torso2);
        IO::Read(stream, m_torso3);
    }
    if (key.IsFromVersion(5))
    {
        IO::Read(stream, m_vel);
        IO::Read(stream, m_velY);
    }
    if (key.IsFromVersion(6))
    {
        IO::Read(stream, m_rightFemur);
        IO::Read(stream, m_rightTibia);
        IO::Read(stream, m_rightAnkle);
        IO::Read(stream, m_leftFemur);
        IO::Read(stream, m_leftTibia);
        IO::Read(stream, m_leftAnkle);
    }
}

// Matches the bones of the physics skeleton with those of the animation skeleton and logs missing ones.
// FUNCTION: 00620b50 ?MapBones@RagDoll@Havok@@QAEXPAVErrorList@@PBVSharedStringList@@@Z
void RagDoll::MapBones(ErrorList* errors, const SharedStringList* jointNames)
{
    m_boneIds.Resize(m_animationSkeleton->m_numBones);
    for (int i = 0; i < m_animationSkeleton->m_numBones; ++i)
    {
        SharedString fullName(m_animationSkeleton->m_bones[i]->m_name);
        SharedString name = fullName.GetPart(1, ":");
        name.ToLower();
        if (name == "j_l_femur" || name == "j_l_tibia" || name == "j_l_ankle" ||
            name == "j_r_femur" || name == "j_r_tibia" || name == "j_r_ankle")
            name.Append("_above");

        if (name == "j_sim" || name == "j_world" || name == "j_vel" || name == "j_vel_y")
        {
            SharedWString text;
            Format(text, L"Should have joint %S in the havok skeleton", name.GetText());
            errors->Add(text);
            m_boneIds[i] = -1;
        }
        else
        {
            m_boneIds[i] = jointNames->IndexOf(name);
            if (m_boneIds[i] == -1)
            {
                SharedWString text;
                Format(text, L"joint %S in the high res havok skeleton but not in the adept skeleton", name.GetText());
                errors->Add(text);
            }
        }
        if (name == "j_r_femur_above")
            m_rightFemur = i;
        if (name == "j_r_tibia_above")
            m_rightTibia = i;
        if (name == "j_r_ankle_above")
            m_rightAnkle = i;
        if (name == "j_l_femur_above")
            m_leftFemur = i;
        if (name == "j_l_tibia_above")
            m_leftTibia = i;
        if (name == "j_l_ankle_above")
            m_leftAnkle = i;
    }

    m_simpleBoneIds.Resize(m_ragdollSkeleton->m_numBones);
    for (int i = 0; i < m_ragdollSkeleton->m_numBones; ++i)
    {
        SharedString name(m_ragdollSkeleton->m_bones[i]->m_name);
        name.ToLower();
        if (name == "j_l_femur" || name == "j_l_tibia" || name == "j_l_ankle" ||
            name == "j_r_femur" || name == "j_r_tibia" || name == "j_r_ankle")
            name.Append("_above");

        if (name == "j_sim" || name == "j_world" || name == "j_vel" || name == "j_vel_y")
        {
            SharedWString text;
            Format(text, L"Should have joint %S in the havok skeleton", name.GetText());
            errors->Add(text);
            m_simpleBoneIds[i] = -1;
        }
        else
        {
            m_simpleBoneIds[i] = jointNames->IndexOf(name);
        }
        if (name == "j_vel")
            m_vel = i;
        if (name == "j_vel_y")
            m_velY = i;
        if (name == "j_root")
            m_root = i;
        if (name == "j_torso_2")
            m_torso2 = i;
        if (name == "j_torso_3")
            m_torso3 = i;
        if (name == "j_torso_4")
            m_torso4 = i;
    }

    if (m_root == -1)
    {
        SharedWString text;
        Format(text, L"Should have joint j_root in the havok skeleton");
        errors->Add(text);
    }
    if (m_torso4 == -1)
    {
        SharedWString text;
        Format(text, L"Should have joint j_torso_4 in the havok skeleton");
        errors->Add(text);
    }

    // Neighbours do not collide: a body ignores the part number of its parent.
    m_filterParts.Resize(m_ragdollSkeleton->m_numBones);
    m_ignoredFilterParts.Resize(m_ragdollSkeleton->m_numBones);
    for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
    {
        SharedString name(m_ragdollSkeleton->m_bones[i]->m_name);
        name.ToLower();
        int parent = m_ragdoll->GetParentOfBone(i);
        m_filterParts[i] = i + 1;
        m_ignoredFilterParts[i] = parent + 1;
        if (name == "j_l_clav")
        {
            m_filterParts[i] = 0;
            m_ignoredFilterParts[i] = 0;
        }
        else if (name == "j_r_clav")
        {
            m_filterParts[i] = 0;
            m_ignoredFilterParts[i] = 0;
        }
        else if (name == "j_l_humerous")
        {
            m_ignoredFilterParts[i] = m_ragdoll->GetParentOfBone(parent) + 1;
        }
        else if (name == "j_r_humerous")
        {
            m_ignoredFilterParts[i] = m_ragdoll->GetParentOfBone(parent) + 1;
        }
    }
}

// Sets the collision filters of all bodies of a ragdoll anew.
// FUNCTION: 006217e0 ?RefreshFilters@RagDoll@Havok@@QAEXPAVWorld@2@@Z
void RagDoll::RefreshFilters(World* world)
{
    if (!m_ragdoll)
        return;
    if (world)
        world->GetLock().EnterWrite();
    if (m_state == kStateKeyframed)
    {
        for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
            MakeBodyKeyframed(m_ragdoll->GetBody(i));
    }
    else if (IsMovedByPhysics(m_state))
    {
        for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
            MakeBodyDynamicForBone(m_ragdoll->GetBody(i), i);
    }
    unsigned filterInfo = (m_glue->GetFilterGroup() << 16) | m_dynamicLayer;
    if (m_rootPhantom)
    {
        m_rootPhantom->GetCollidable().SetCollisionFilterInfo(filterInfo);
        if (m_rootPhantom->GetWorld())
            m_rootPhantom->GetWorld()->UpdateCollisionFilterOnPhantom(m_rootPhantom, 1);
    }
    if (m_chestPhantom)
    {
        m_chestPhantom->GetCollidable().SetCollisionFilterInfo(filterInfo);
        if (m_chestPhantom->GetWorld())
            m_chestPhantom->GetWorld()->UpdateCollisionFilterOnPhantom(m_chestPhantom, 1);
    }
    if (world)
        world->GetLock().LeaveWrite();
}

// Creates two enlarged capsule shapes (1.5 and 1.8 times the length, 8 times the radius) and phantoms at the transforms of two ragdoll
// bodies.
// FUNCTION: 00621900 ?CreatePhantoms@RagDoll@Havok@@QAEXPAVWorld@2@H@Z
void RagDoll::CreatePhantoms(World* world, int)
{
    hkRigidBody* root = m_ragdoll->GetBody(m_root);
    hkRigidBody* chest = m_ragdoll->GetBody(m_torso4);
    const hkCapsuleShape* rootShape = (const hkCapsuleShape*)root->GetCollidable().GetShape();
    const hkCapsuleShape* chestShape = (const hkCapsuleShape*)chest->GetCollidable().GetShape();
    hkVector4 a, b;
    a.SetProduct(1.5f, rootShape->GetVertex(0));
    b.SetProduct(1.5f, rootShape->GetVertex(1));
    float radius = rootShape->GetRadius() * 8.0f;
    m_rootPhantomShape = new hkCapsuleShape(a, b, radius);
    a.SetProduct(1.8f, chestShape->GetVertex(0));
    b.SetProduct(1.8f, chestShape->GetVertex(1));
    radius = chestShape->GetRadius() * 8.0f;
    m_chestPhantomShape = new hkCapsuleShape(a, b, radius);
    unsigned filterInfo = (m_glue->GetFilterGroup() << 16) | m_dynamicLayer;
    hkTransform rootTransform, chestTransform;
    rootTransform = root->GetTransform();
    chestTransform = chest->GetTransform();
    m_rootPhantom = new hkCachingShapePhantom(m_rootPhantomShape, rootTransform, filterInfo);
    m_chestPhantom = new hkCachingShapePhantom(m_chestPhantomShape, chestTransform, filterInfo);
    Havok_NeedShapeNote(m_rootPhantomShape);
    Havok_NeedShapeNote(m_chestPhantomShape);
    RefreshFilters(world);
}

// Switches a ragdoll between being moved by the physics and following the animation.
// FUNCTION: 00621cd0 ?SetState@RagDoll@Havok@@QAEXPAVWorld@2@W4State@12@_NH@Z
void RagDoll::SetState(World* world, State state, bool change, int)
{
    if (m_ragdoll)
    {
        if (state == kStateKeyframed)
        {
            if (!world)
            {
                if (change)
                {
                    hkRagdollPoweredConstraintControllerUtil::StopMotors(m_ragdoll);
                    m_areMotorsOn = false;
                }
                for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
                    MakeBodyKeyframed(m_ragdoll->GetBody(i));
            }
            else
            {
                WorldWriteLock lock;
                if (change)
                {
                    hkRagdollPoweredConstraintControllerUtil::StopMotors(m_ragdoll);
                    m_areMotorsOn = false;
                }
            }
        }
        else if (IsMovedByPhysics(state))
        {
            m_unknown62 = false;
            m_unknown6C = m_unknown70 = 0.0f;
            m_unknown80 = 0.0f;
            m_unknown88 = 0.0f;
            m_unknown84 = 1.0f;
            m_unknown8C = 1.0f;
            m_unknown60 = true;
            m_unknown74 = 0.0f;
            m_unknown78 = 0.0f;
            // Nothing uses the speed, and the loop is empty: rests of something.
            hkVector4 velocity;
            Convert(velocity, m_glue->GetVelocity());
            for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
            {
            }

            hkWorld* physics = m_ragdoll->GetWorld();
            if (!physics)
            {
                m_offset.SetZero();
            }
            else if (change)
            {
                WorldWriteLock lock;
                if (m_state == kStateKeyframed)
                {
                    // In and out again: the world has to notice the change.
                    for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
                    {
                        hkRigidBody* body = m_ragdoll->GetBody(i);
                        body->RemoveCollisionListener(g_collisionListener);
                    }
                    m_ragdoll->RemoveFromWorld();
                    m_ragdoll->AddToWorld(physics, true);
                    for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
                    {
                        hkRigidBody* body = m_ragdoll->GetBody(i);
                        body->AddCollisionListener(g_collisionListener);
                    }
                }

                const Adept::RootJointElement* element = m_glue->GetObjectHandle().LookUp()->GetElementHandle().LookUp();
                hkRigidBody* first = m_ragdoll->GetBody(0);
                hkVector4 hkPosition(first->GetTransform().GetTranslation());
                hkTransform transform;
                first->GetMotion().ApproximateTransformAt(g_physicsWorld->GetPhysicsTime(), transform);
                Vec3 position;
                Convert(position, hkPosition);
                Vec3 origin(element->GetLocalPlace().position);
                Vec3 offset = position - origin;
                Convert(m_offset, offset);
                Convert(m_position, origin);

                if (state == kStatePowered || state == kStateRigidBodyController)
                {
                    hkRagdollPoweredConstraintControllerUtil::StartMotors(m_ragdoll);
                    m_areMotorsOn = true;
                    for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
                    {
                        hkRigidBody* body = m_ragdoll->GetBody(i);
                        int part = m_ignoredFilterParts[i];
                        if (part != m_root && part != m_torso2 && part != m_torso3 && part != m_torso4)
                        {
                            hkVector4 zero;
                            zero.Set(0.0f, 0.0f, 0.0f);
                            body->SetLinearVelocity(zero);
                            body->SetAngularVelocity(zero);
                        }
                    }
                }
                else if (state == kStateLimp)
                {
                    for (int i = 1; i < m_ragdoll->GetNumBones(); ++i)
                    {
                        hkConstraintData* data = m_ragdoll->GetConstraint(i)->GetData();
                        switch (data->GetType())
                        {
                        case hkConstraintData::kTypeLimitedHinge:
                            ((hkLimitedHingeConstraintData*)data)->SetMaxFriction(m_jointFriction[i]);
                            break;
                        case hkConstraintData::kTypeRagdoll:
                            ((hkRagdollConstraintData*)data)->SetMaxFriction(m_jointFriction[i]);
                            break;
                        }
                    }
                    hkRagdollPoweredConstraintControllerUtil::StopMotors(m_ragdoll);
                    m_areMotorsOn = false;
                }
                if (state == kStateRigidBodyController)
                    m_controller->Reinitialize();
            }
        }
    }
    m_state = state;
    RefreshFilters(world);
}

// Prepares the bodies of a ragdoll: lets the physics move them, limits their friction, evens out their inertia and sets the first
// state.
// FUNCTION: 00623570 ?InitBodies@RagDoll@Havok@@QAEXPAVWorld@2@H@Z
void RagDoll::InitBodies(World* world, int)
{
    int i;
    for (i = 0; i < m_ragdoll->GetNumBones(); ++i)
        MakeBodyDynamic(m_ragdoll->GetBody(i));
    for (i = 0; i < m_ragdoll->GetNumBones(); ++i)
    {
        hkRigidBody* body = m_ragdoll->GetBody(i);
        body->GetMaterial().SetRestitution(hkMath::Clamp(body->GetMaterial().GetRestitution(), 0.0f, 1.0f));
    }
    // Every body gets the same inertia around all axes, the biggest of the three.
    const hkArray<hkConstraintInstance*>& constraints = m_ragdoll->GetConstraints();
    for (i = 0; i < m_ragdoll->GetNumBones(); ++i)
    {
        hkRigidBody* body = m_ragdoll->GetBody(i);
        hkMatrix3 inverse;
        body->GetInverseInertiaLocal(inverse);
        double smallest = hkMath::Min(inverse(0, 0), hkMath::Min(inverse(1, 1), inverse(2, 2)));
        inverse.SetDiagonal((float)smallest);
        body->SetInverseInertiaLocal(inverse);
    }
    hkInertiaTensorComputer::OptimizeInertiasOfConstraintTree(constraints.GetData(), constraints.GetSize(), m_ragdoll->GetBody(0), 1.5f);
    SetState(world, kStateKeyframed, false, 1);
}

// Sets up a loaded ragdoll: its bodies, joints, friction and the mapping between the skeletons.
// FUNCTION: 00623760 ?Init@RagDoll@Havok@@QAEXPAVWorld@2@PAVErrorList@@@Z
void RagDoll::Init(World* world, ErrorList* errors)
{
    for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
        MakeBodyDynamic(m_ragdoll->GetBody(i));
    const hkArray<hkConstraintInstance*>& constraints = m_ragdoll->GetConstraints();
    for (int i = 0; i < constraints.GetSize(); ++i)
        constraints[i]->SetPriority(2);
    m_jointFriction.Resize(m_ragdoll->GetNumBones());
    m_bodyFriction.Resize(m_ragdoll->GetNumBones());
    for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
    {
        hkRigidBody* body = m_ragdoll->GetBody(i);
        float friction = hkMath::Clamp(body->GetMaterial().GetFriction(), 0.0f, 1.0f);
        m_bodyFriction[i] = friction;
        body->GetMaterial().SetRestitution(hkMath::Clamp(body->GetMaterial().GetRestitution(), 0.0f, 1.0f));
        body->GetMaterial().SetFriction(friction);
        m_jointFriction[i] = 0.0f;
        if (i > 1.0f)
        {
            hkConstraintData* data = m_ragdoll->GetConstraint(i)->GetData();
            switch (data->GetType())
            {
            case hkConstraintData::kTypeLimitedHinge:
                m_jointFriction[i] = ((hkLimitedHingeConstraintData*)data)->GetMaxFriction();
                break;
            case hkConstraintData::kTypeRagdoll:
                m_jointFriction[i] = ((hkRagdollConstraintData*)data)->GetMaxFriction();
                break;
            }
        }
    }

    // One mapper for each direction.
    m_ragdollSkeleton = m_ragdoll->GetSkeleton();
    hkSkeletonMapper* mapper = 0;
    while ((mapper = (hkSkeletonMapper*)m_container->FindObjectByType(hkSkeletonMapperClass.GetName(), mapper)) != 0)
    {
        if (mapper->m_skeletonA == m_ragdollSkeleton)
        {
            m_ragdollToAnimation = mapper;
            m_animationSkeleton = mapper->m_skeletonB;
        }
        else
        {
            m_animationToRagdoll = mapper;
        }
    }
    if (!m_ragdollToAnimation)
        AddError(errors, L"No Skeleton mappers in file");
    if (!m_animationToRagdoll)
        AddError(errors, L"No Skeleton mappers in file");

    m_animationPose = new hkPose(m_animationSkeleton);
    m_ragdollPose2 = new hkPose(m_ragdollSkeleton);
    m_ragdollPose = new hkPose(m_ragdollSkeleton);
    m_animationPose->SetToReferencePose();
    m_animationPose->SyncModelSpace();
    m_ragdollPose->SetToReferencePose();
    m_ragdollPose->SyncModelSpace();
    m_ragdollPose2->SetToReferencePose();
    m_ragdollPose2->SyncModelSpace();
    m_controller = new hkRagdollRigidBodyController(m_ragdoll);
    SetState(world, kStateKeyframed, false, 1);
}

// Keeps the pose and the direction.
// FUNCTION: 00623ed0 ?MoveTo@RagDoll@Havok@@QAEXMMM@Z
void RagDoll::MoveTo(float x, float y, float z)
{
    m_wasMoved = true;
    if (m_isActive)
    {
        Matrix4x3 transform = m_glue->GetObjectHandle().Get()->GetElement()->GetLocalPlace();
        transform.position = Vec3(x, y, z);
        SetPose(transform, Vec3::Zero(), Vec3::Zero(), false, false);
    }
}

static const float kMaxMotorStrength = 120.0f;

static __forceinline void AddOnce(hkLocalArray<hkConstraintMotor*>& motors, hkConstraintMotor* motor)
{
    if (motor && motors.IndexOf(motor) == -1)
        motors.PushBack(motor);
}

static inline float Interpolate(float a, float b, float t) { return a * (1.0f - t) + b * t; }

// Sets how strongly the joints of a ragdoll hold the pose of the animation, by their motors and friction.
// FUNCTION: 00626710 ?SetJointStrength@RagDoll@Havok@@QAEXMM@Z
void RagDoll::SetJointStrength(float strength, float friction)
{
    strength = Interpolate(0.0f, kMaxMotorStrength, strength);
    if (strength <= 0.0f && m_areMotorsOn)
    {
        hkRagdollPoweredConstraintControllerUtil::StopMotors(m_ragdoll);
        m_areMotorsOn = false;
    }
    else if (strength > 0.0f && !m_areMotorsOn)
    {
        hkRagdollPoweredConstraintControllerUtil::StartMotors(m_ragdoll);
        m_areMotorsOn = true;
    }

    // Joints can share a motor.
    hkLocalArray<hkConstraintMotor*> motors(m_ragdoll->GetNumBones());
    for (int i = 1; i < m_ragdoll->GetNumBones(); ++i)
    {
        hkConstraintData* data = m_ragdoll->GetConstraint(i)->GetData();
        switch (data->GetType())
        {
        case hkConstraintData::kTypeRagdoll:
        {
            hkRagdollConstraintData* joint = (hkRagdollConstraintData*)data;
            AddOnce(motors, joint->GetTwistMotor());
            AddOnce(motors, joint->GetConeMotor());
            AddOnce(motors, joint->GetPlaneMotor());
            float maxFriction = m_jointFriction[i];
            joint->SetMaxFriction(Interpolate(maxFriction * 0.5f, maxFriction, friction));
            break;
        }
        case hkConstraintData::kTypeLimitedHinge:
        {
            hkLimitedHingeConstraintData* joint = (hkLimitedHingeConstraintData*)data;
            AddOnce(motors, joint->GetMotor());
            float maxFriction = m_jointFriction[i];
            joint->SetMaxFriction(Interpolate(maxFriction * 0.5f, maxFriction, friction));
            break;
        }
        }
    }
    for (int i = 0; i < motors.GetSize(); ++i)
        motors[i]->m_strength = strength;
}

// Ragdoll destructor: frees the owned Havok objects (ragdoll, its bodies, constraint and phantom references, file container) and the
// parameter arrays.
// FUNCTION: 00626070 ??1RagDoll@Havok@@UAE@XZ
RagDoll::~RagDoll()
{
    delete m_controller;
    if (m_ragdoll)
    {
        for (int i = 0; i < m_ragdoll->GetNumBones(); ++i)
        {
            // The bodies stand in the memory of the file.
            hkRigidBody* body = m_ragdoll->GetBody(i);
            Havok_FreeShapeNote((hkShape*)body->GetCollidable().GetShape());
            body->~hkRigidBody();
        }
        m_ragdoll->RemoveReference();
    }
    if (m_packfileData)
        m_packfileData->RemoveReference();
    Havok_FreeShapeNote(m_rootPhantomShape);
    Havok_FreeShapeNote(m_chestPhantomShape);
    m_rootPhantom->RemoveReference();
    m_rootPhantomShape->RemoveReference();
    m_chestPhantom->RemoveReference();
    m_chestPhantomShape->RemoveReference();
    delete m_animationPose;
    delete m_ragdollPose2;
    delete m_ragdollPose;
}
}
