// The base class of everything that can stand for an animation in the tree of a character: a single animation, a set of which
// one is chosen by chance, and the ones that mix several animations.
#pragma once

#include "AnimPlayer.h"
#include "NodeLite.h"
#include "PoseTree.h"
#include "Stream.h"

template <class T> class Array;

namespace Anim
{
struct TransitionFrames;

// The numbers of the faces that a state or an animation can show. The others have no known names.
enum FacialPose
{
    kFacialPose1 = 1,                                                  // what states start with
    kFacialPoseNeutral = 12,
    kNoFacialPose = 25,
    kFacialPoseOfStates = 26,                                          // of a transition: the ones of its two states
};

// Most names of the functions are guesses.
class BlenderNodeBase : public NodeLite
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    BlenderNodeBase(ClassData* classData);
    virtual ~BlenderNodeBase();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Lets go of the clips for the skeleton, for example of a weapon that is put away.
    virtual void ReleaseClipsOf(FasaAnim::Rig* rig);
    // Loads the animation and connects it with the skeletons.
    virtual void Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries);
    // Returns whether the end is reached.
    virtual bool Advance(float deltaTime, bool isLoop) = 0;
    // Positions go from 0 to 1.
    virtual float GetPosition() = 0;
    virtual void SetPosition(float position, bool isStart) = 0;
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight) = 0;
    // INLINE: 004a2120 ?AddSecondPose@BlenderNodeBase@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
    virtual void AddSecondPose(FasaAnim::PoseTree* poses, float weight) {}
    // In seconds.
    virtual float GetLength() = 0;
    // The length at the speed at which the animation plays.
    // INLINE: 004a2130 ?GetPlayTime@BlenderNodeBase@Anim@@UAEMXZ
    virtual float GetPlayTime() { return GetLength(); }
    virtual void Reset();
    virtual void Stop();
    // INLINE: 004a2140 ?Vf16@BlenderNodeBase@Anim@@UAE_NXZ
    virtual bool Vf16() { return true; }
    // The same as Prepare for an animation that was loaded in the background.
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries) = 0;
    virtual void SetSpeed(float speed) = 0;
    // Follows the speed of the movement, or whatever else decides about the mix. Returns the number of the strongest animation;
    // mixedSpeed, which may be 0, gets the speed that the mix is made for.
    // INLINE: 004a2150 ?Update@BlenderNodeBase@Anim@@UAEHMPAM@Z
    virtual int Update(float deltaTime, float* mixedSpeed) { return 0; }
    // INLINE: 004a2160 ?Vf1A@BlenderNodeBase@Anim@@UAEXXZ
    virtual void Vf1A() {}
    // INLINE: 004a2170 ?Vf1B@BlenderNodeBase@Anim@@UAEXXZ
    virtual void Vf1B() {}
    // Fills in what the animation knows about a transition that it is used for.
    // INLINE: 004a2180 ?GetTransition@BlenderNodeBase@Anim@@UAE_NAAUTransitionFrames@2@@Z
    virtual bool GetTransition(TransitionFrames& frames) { return false; }
    // INLINE: 004a2190 ?AddFacialPose@BlenderNodeBase@Anim@@UAEXPAPAV12@PAV?$Array@_N@@1PAVPoseTree@FasaAnim@@MM@Z
    virtual void AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                               FasaAnim::PoseTree* poses, float weight, float deltaTime) {}
    // The time that the animation shall take. The pointer stays: the time may change.
    // INLINE: 004a21a0 ?SetWantedTime@BlenderNodeBase@Anim@@UAEXPBM@Z
    virtual void SetWantedTime(const float* time) {}
    // Which part of the animation is played.
    // INLINE: 004a21b0 ?SetPart@BlenderNodeBase@Anim@@UAEXMM@Z
    virtual void SetPart(float start, float end) {}
    // INLINE: 004a21c0 ?SetFlag38@BlenderNodeBase@Anim@@UAEX_N@Z
    virtual void SetFlag38(bool value) {}

    static NodeLiteClassData* s_class;                                 // 0x01277a68
};
}

namespace IO
{
// INSTANTIATE: template IO::Stream* IO::Read<Anim::FacialPose>(IO::Stream*, Anim::FacialPose&);
// INSTANTIATE: template IO::Stream* IO::Write<Anim::FacialPose>(IO::Stream*, const Anim::FacialPose&);
// INLINE: 004a2830 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4FacialPose@Anim@@@Z
inline Stream* ReadValue(Stream* stream, Anim::FacialPose& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 004a2850 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4FacialPose@Anim@@@Z
inline Stream* WriteValue(Stream* stream, const Anim::FacialPose& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
