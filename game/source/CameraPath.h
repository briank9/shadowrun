// A way for a camera, from a file: an animation that moves nothing but the camera.
#pragma once

#include "CachableAnim.h"
#include "GameMath.h"
#include "Node.h"
#include "NodeReference.h"
#include "PoseTree.h"
#include "RedirectionEntry.h"
#include "ResourceId.h"
#include "Rig.h"

namespace sr
{
class CameraPath;

// Gives the pose of the animation to the path. The name comes from the type information.
class CameraApplyCallback : public FasaAnim::ApplyCallback
{
public:
    // INLINE: 008b2dd0 ??0CameraApplyCallback@sr@@QAE@PAVCameraPath@1@@Z
    CameraApplyCallback(CameraPath* path) : m_path(path) {}
    virtual void Apply(FasaAnim::ChannelData* pose);

private:
    CameraPath* m_path;                                                // +0x04
};

// The names of the members are ours.
class CameraPath : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    CameraPath(ClassData* classData);
    virtual ~CameraPath();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // The time in seconds, or as a part of the length (0 to 1).
    void SetTime(float time);
    void SetPosition(float position);
    // Goes on, and starts again after the end if asked to. The time can also go back.
    void AdvanceByTime(float deltaTime, bool startsAgain);
    void AdvanceByPart(float part, bool startsAgain);

    // Where the camera is at the present time.
    void GetPlace(Vec3& position, Quaternion& rotation);
    void SetPlace(const FasaAnim::ChannelData* pose);

    static NodeClassData* s_class;                                     // 0x01959e08

private:
    ResourceId                             m_file;                     // +0x10  the animation
    FasaAnim::AnimPlayer*                  m_player;                   // +0x18
    FasaAnim::PoseTree*                    m_poseTree;                 // +0x1c
    FasaAnim::RedirectionEntries           m_entries;                  // +0x20
    FasaAnim::RigParts                     m_rigs;                     // +0x30
    NodeReference<FasaAnim::Rig>           m_rig;                      // +0x40
    NodeReference<FasaAnim::CachableAnim>  m_animation;                // +0x44
    CameraApplyCallback                    m_callback;                 // +0x48
    Vec3                                   m_position;                 // +0x50
    Quaternion                             m_rotation;                 // +0x60
};
}
