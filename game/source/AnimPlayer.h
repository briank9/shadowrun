// Plays the clips of one animation on a skeleton. The type information does not name this class; its name is ours.
// The larger functions are at 0x004bf430-0x004bfa50.
#pragma once

#include <math.h>
#include "FixedArray.h"
#include "GameMemory.h"
#include "ResourceId.h"

namespace FasaAnim
{
class CachableAnim;
class Rig;
struct Clip;
struct RedirectionEntry;

// How long a clip is. The names of the last two are not known.
struct ClipLength
{
    ClipLength& operator=(const ClipLength& other)
    {
        m_seconds = other.m_seconds;
        m_unknown04 = other.m_unknown04;
        m_unknown08 = other.m_unknown08;
        return *this;
    }

    float m_seconds;                                                   // +0x00
    float m_unknown04;                                                 // +0x04
    float m_unknown08;                                                 // +0x08
};

// One set of bones with its movement. An animation has up to two: the body, and a thing that is held or worn.
struct Clip
{
    ResourceId m_rigId;                                                // +0x00  the skeleton that it was made for
    int        m_unknown08;                                            // +0x08
    int        m_unknown0C;                                            // +0x0c
    ClipLength m_length;                                               // +0x10
    int        m_numFrames;                                            // +0x1c
    char       m_unknown20[0xa8];                                      // +0x20
};

// An array that says how long it is in front of its data. The name is ours.
template <class T>
struct SizedArray
{
    int m_size;                                                        // +0x00
    int m_unknown04;                                                   // +0x04
    T*  m_data;                                                        // +0x08
};

// The skeletons of a character.
struct RigPart
{
    int  m_unknown00;                                                  // +0x00
    Rig* m_rig;                                                        // +0x04
};
typedef SizedArray<RigPart>          RigParts;
// Which bone of one skeleton belongs to which one of another.
typedef SizedArray<RedirectionEntry> RedirectionEntries;

struct ClipBinding
{
    // INLINE: 004be2a0 ??0ClipBinding@FasaAnim@@QAE@XZ
    ClipBinding() : m_clip(0), m_entry(0) {}

    const Clip*             m_clip;                                    // +0x00
    const RedirectionEntry* m_entry;                                   // +0x04
};

class AnimPlayer
{
public:
    AnimPlayer();                                                      // 0x004bf990
    AnimPlayer(const Clip* clip, RigParts* rigs, RedirectionEntries* entries);   // 0x004bf9c0
    AnimPlayer(CachableAnim* animation, RigParts* rigs, RedirectionEntries* bodyEntries, RedirectionEntries* partEntries);   // 0x004bfa00

    // Connects the clips with the skeletons.
    void Bind(const Clip* clip, RigParts* rigs, RedirectionEntries* entries);   // 0x004bf430
    void Bind(CachableAnim* animation, RigParts* rigs, RedirectionEntries* bodyEntries, RedirectionEntries* partEntries);   // 0x004bf5e0
    // Lets go of the clips for the skeleton, for example of a weapon that is put away.
    void ReleaseClipsOf(Rig* rig);                                     // 0x004bf900

    // INLINE: 004b26c0 ?ResetUnknown4C@AnimPlayer@FasaAnim@@QAEXXZ
    void ResetUnknown4C() { m_unknown4C = -1; }
    // How far the time is behind the last end; 0 before the first one.
    // INLINE: 004b26d0 ?GetTimeBehindEnd@AnimPlayer@FasaAnim@@QBEMXZ
    float GetTimeBehindEnd() const
    {
        if (m_time >= m_length.m_seconds)
            return fmodf(m_time, m_length.m_seconds);
        return 0.0f;
    }
    // INLINE: 004b2720 ?SetTime@AnimPlayer@FasaAnim@@QAEXM@Z
    void SetTime(float time) { m_time = time; }
    // INLINE: 004b2730 ?GetTime@AnimPlayer@FasaAnim@@QBEMXZ
    float GetTime() const { return m_time; }
    // The position goes from 0 to 1.
    // INLINE: 004b2740 ?SetPosition@AnimPlayer@FasaAnim@@QAEXM@Z
    void SetPosition(float position) { m_time = m_length.m_seconds * position; }
    // INLINE: 004b2770 ?GetPosition@AnimPlayer@FasaAnim@@QBEMXZ
    float GetPosition() const { return m_time / m_length.m_seconds; }
    // INLINE: 004b2780 ?GetLength@AnimPlayer@FasaAnim@@QBEMXZ
    float GetLength() const { return m_length.m_seconds; }
    // Returns whether the end is reached.
    // INLINE: 004b2790 ?Advance@AnimPlayer@FasaAnim@@QAE_NM@Z
    bool Advance(float deltaTime)
    {
        m_time = deltaTime + m_time;
        return m_time >= m_length.m_seconds ? true : false;
    }
    // INLINE: 004b27d0 ?SetForward@AnimPlayer@FasaAnim@@QAEX_N@Z
    void SetForward(bool isForward)
    {
        if (isForward)
            m_direction = 1.0f;
        else
            m_direction = -1.0f;
    }
    // INLINE: 004b2800 ?SetFlag38@AnimPlayer@FasaAnim@@QAEX_N@Z
    void SetFlag38(bool value) { m_flag38 = value; }
    // INLINE: 004b2b60 ?SetClipTimes@AnimPlayer@FasaAnim@@QAEXXZ
    void SetClipTimes()
    {
        for (int i = 0; i < m_clipTimes.GetSize(); i++)
            m_clipTimes[i] = m_time;
    }
    // INLINE: 004b3310 ?GoToStart@AnimPlayer@FasaAnim@@QAEX_N@Z
    void GoToStart(bool withClips)
    {
        m_time = 0.0f;
        if (withClips)
            SetClipTimes();
    }
    // INLINE: 004b3350 ?GoToEnd@AnimPlayer@FasaAnim@@QAEX_N@Z
    void GoToEnd(bool withClips)
    {
        m_time = m_length.m_seconds;
        if (withClips)
            SetClipTimes();
    }
    // Shows one frame and not the one of the time.
    // INLINE: 004b4430 ?SetFrame@AnimPlayer@FasaAnim@@QAEXH@Z
    void SetFrame(int frame) { m_frame = frame; }
    int GetNumFrames() const { return m_numFrames; }

private:
    FixedArray<ClipBinding, 2> m_clips;                                // +0x00
    FixedArray<float, 2>       m_clipTimes;                            // +0x18  the times of the last update
    int                        m_frame;                                // +0x28  -1: the one of the time
    float                      m_time;                                 // +0x2c
    float                      m_direction;                            // +0x30  1: forwards, -1: backwards
    float                      m_unknown34;                            // +0x34  1
    bool                       m_flag38;                               // +0x38
    ClipLength                 m_length;                               // +0x3c
    int                        m_numFrames;                            // +0x48
    int                        m_unknown4C;                            // +0x4c  -1 at the start
};
// INLINE: 004b2810 ??1?$FixedArray@UClipBinding@FasaAnim@@$01@@QAE@XZ
// INLINE: 004be220 ??A?$FixedArray@UClipBinding@FasaAnim@@$01@@QAEAAUClipBinding@FasaAnim@@H@Z
// INLINE: 004be230 ?SetSize@?$FixedArray@UClipBinding@FasaAnim@@$01@@QAEXI@Z
// INLINE: 004be240 ?GetSize@?$FixedArray@UClipBinding@FasaAnim@@$01@@QBEHXZ
// INSTANTIATE: template class FixedArray<FasaAnim::ClipBinding, 2>;
// INLINE: 004be250 ??0?$FixedArray@M$01@@QAE@XZ
// INLINE: 004b2820 ??1?$FixedArray@M$01@@QAE@XZ
// INLINE: 004b2830 ??A?$FixedArray@M$01@@QAEAAMH@Z
// INLINE: 004be270 ?SetSize@?$FixedArray@M$01@@QAEXI@Z
// INLINE: 004b2840 ?GetSize@?$FixedArray@M$01@@QBEHXZ
// INSTANTIATE: template class FixedArray<float, 2>;
}
