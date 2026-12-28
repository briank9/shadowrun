// One set of bones with its movement. An animation has up to two: the body, and a thing that is held or worn.
// The names are ours. What the lists hold is known from AnimPlayer::SamplePose (0x004c7090), which unpacks them.
#pragma once

#include "AnimPlayer.h"
#include "Array.h"
#include "Stream.h"

namespace FasaAnim
{
// A rotation or a vector of four small numbers; 32767 stands for 1.
struct PackedRotation
{
    short m_values[4];
};
struct PackedVector
{
    short m_values[4];
};

// Something that happens at one frame. It is written part by part, see WriteValue.
struct ClipEvent
{
    char             m_unknown00[0x10];                                // +0x00
    char             m_unknown10[0x10];                                // +0x10
    int              m_kind;                                           // +0x20
    int              m_frame;                                          // +0x24
    int              m_unknown28;                                      // +0x28
    int              m_unknown2C;                                      // +0x2c
    unsigned __int64 m_unknown30;                                      // +0x30
    char             m_unknown38[8];                                   // +0x38  written as zero
};
}

namespace IO
{
Stream* WriteValue(Stream* stream, const FasaAnim::ClipEvent& value);  // 0x0048f3f0

inline Stream* WriteValue(Stream* stream, const FasaAnim::PackedRotation& value) { return stream->WriteBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const FasaAnim::PackedVector& value) { return stream->WriteBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const short& value) { return stream->WriteBytes(&value, sizeof(value)); }
}

namespace FasaAnim
{
struct Clip
{
    // INLINE: 004bc4b0 ??0Clip@FasaAnim@@QAE@XZ
    Clip() : m_ownsData(true), m_data(0) {}
    // INLINE: 004bba90 ??1Clip@FasaAnim@@QAE@XZ
    ~Clip()
    {
        if (m_ownsData)
        {
            if (m_data)
                delete[] m_data;
        }
    }

    // One frame, and the lists in it.
    // INLINE: 004bb930 ?GetFrame@Clip@FasaAnim@@QBEPADH@Z
    char* GetFrame(int frame) const { return m_data + frame * m_frameSize; }
    // INLINE: 004bb940 ?GetRotations@Clip@FasaAnim@@QBEPAUPackedRotation@2@PAD@Z
    PackedRotation* GetRotations(char* frame) const { return (PackedRotation*)(frame + m_rotationPlace); }
    // INLINE: 004bb950 ?GetPositions@Clip@FasaAnim@@QBEPAUPackedVector@2@PAD@Z
    PackedVector* GetPositions(char* frame) const { return (PackedVector*)(frame + m_positionPlace); }
    // INLINE: 004bb960 ?GetVectors@Clip@FasaAnim@@QBEPAUPackedVector@2@PAD@Z
    PackedVector* GetVectors(char* frame) const { return (PackedVector*)(frame + m_vectorPlace); }
    // INLINE: 004bb970 ?GetNumbers@Clip@FasaAnim@@QBEPAMPAD@Z
    float* GetNumbers(char* frame) const { return (float*)(frame + m_numberPlace); }

    // The values that stay the same in all frames.
    // INLINE: 004bb980 ?GetFixedRotations@Clip@FasaAnim@@QBEPAUPackedRotation@2@XZ
    PackedRotation* GetFixedRotations() const { return (PackedRotation*)(m_data + m_fixedRotationPlace); }
    // INLINE: 004bb990 ?GetFixedPositions@Clip@FasaAnim@@QBEPAUPackedVector@2@XZ
    PackedVector* GetFixedPositions() const { return (PackedVector*)(m_data + m_fixedPositionPlace); }
    // INLINE: 004bb9a0 ?GetFixedVectors@Clip@FasaAnim@@QBEPAUPackedVector@2@XZ
    PackedVector* GetFixedVectors() const { return (PackedVector*)(m_data + m_fixedVectorPlace); }
    // INLINE: 004bb9b0 ?GetFixedNumbers@Clip@FasaAnim@@QBEPAMXZ
    float* GetFixedNumbers() const { return (float*)(m_data + m_fixedNumberPlace); }

    // To which bones the values belong: four lists for the values of the frames, four for the fixed ones.
    // INLINE: 004bb9c0 ?GetBones0@Clip@FasaAnim@@QBEPAFXZ
    short* GetBones0() const { return (short*)(m_data + m_bonePlaces[0]); }
    // INLINE: 004bb9d0 ?GetBones1@Clip@FasaAnim@@QBEPAFXZ
    short* GetBones1() const { return (short*)(m_data + m_bonePlaces[1]); }
    // INLINE: 004bb9e0 ?GetBones2@Clip@FasaAnim@@QBEPAFXZ
    short* GetBones2() const { return (short*)(m_data + m_bonePlaces[2]); }
    // INLINE: 004bb9f0 ?GetBones3@Clip@FasaAnim@@QBEPAFXZ
    short* GetBones3() const { return (short*)(m_data + m_bonePlaces[3]); }
    // INLINE: 004bba00 ?GetBones4@Clip@FasaAnim@@QBEPAFXZ
    short* GetBones4() const { return (short*)(m_data + m_bonePlaces[4]); }
    // INLINE: 004bba10 ?GetBones5@Clip@FasaAnim@@QBEPAFXZ
    short* GetBones5() const { return (short*)(m_data + m_bonePlaces[5]); }
    // INLINE: 004bba20 ?GetBones6@Clip@FasaAnim@@QBEPAFXZ
    short* GetBones6() const { return (short*)(m_data + m_bonePlaces[6]); }
    // INLINE: 004bba30 ?GetBones7@Clip@FasaAnim@@QBEPAFXZ
    short* GetBones7() const { return (short*)(m_data + m_bonePlaces[7]); }

    // INLINE: 004bba40 ?GetEvents@Clip@FasaAnim@@QBEPAUClipEvent@2@XZ
    ClipEvent* GetEvents() const { return (ClipEvent*)(m_data + m_eventPlace); }

    ResourceId m_rigId;                                                // +0x00  the skeleton that it was made for
    Array<int> m_unknown08;                                            // +0x08  what is in it is not known
    ClipLength m_length;                                               // +0x10
    int        m_numFrames;                                            // +0x1c
    bool       m_ownsData;                                             // +0x20
    char*      m_data;                                                 // +0x24  all frames, then the other lists
    int        m_dataSize;                                             // +0x28  in bytes
    // How many values each frame has.
    int        m_numRotations;                                         // +0x2c
    int        m_numPositions;                                         // +0x30
    int        m_numVectors;                                           // +0x34
    int        m_numNumbers;                                           // +0x38
    int        m_frameSize;                                            // +0x3c  in bytes
    // Where they are in the frame, in bytes.
    int        m_rotationPlace;                                        // +0x40
    int        m_positionPlace;                                        // +0x44
    int        m_vectorPlace;                                          // +0x48
    int        m_numberPlace;                                          // +0x4c
    int        m_numFixedRotations;                                    // +0x50
    int        m_numFixedPositions;                                    // +0x54
    int        m_numFixedVectors;                                      // +0x58
    int        m_numFixedNumbers;                                      // +0x5c
    // Where the lists are in the data, in bytes.
    int        m_fixedRotationPlace;                                   // +0x60
    int        m_fixedPositionPlace;                                   // +0x64
    int        m_fixedVectorPlace;                                     // +0x68
    int        m_fixedNumberPlace;                                     // +0x6c
    int        m_numBones[8];                                          // +0x70
    int        m_bonePlaces[8];                                        // +0x90
    int        m_numEvents;                                            // +0xb0
    int        m_eventPlace;                                           // +0xb4
    bool       m_isAdditive;                                           // +0xb8  it is added to another pose; a guess
};
}
