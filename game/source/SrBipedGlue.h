// The link between a character and its physics bodies. Only what the weapons use; the class comes when its file is built.
#pragma once

#include "SkeletonGlue.h"

namespace sr
{
class BipedGlue : public Havok::SkeletonGlue
{
public:
    void SetCollisionShape(int shape);                                 // 0x008c9b10  0 standing, 2 crouching

    static ClassData* s_class;                                         // 0x01959e94

    // All names are ours.
    struct Part { char m_unknown00[0xd0]; float m_unknownD0; };

    char  m_unknown40[0x4c];                                           // +0x40
    Part* m_unknown8C;                                                 // +0x8c
    char  m_unknown90[0x1d];                                           // +0x90
    bool  m_unknownAD;                                                 // +0xad
    char  m_unknownAE[0x42];                                           // +0xae
    int   m_unknownF0;                                                 // +0xf0
    int   m_unknownF4;                                                 // +0xf4
    float m_pitch;                                                     // +0xf8
    float m_animationShare;                                            // +0xfc  how much the animation counts against the physics; a guess
};
}
