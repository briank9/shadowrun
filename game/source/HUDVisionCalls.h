// What the panel for the enhanced vision needs of the tech itself. The class sr::Vision has no header of its own yet; the names are ours.
#pragma once

#include "ArrayList.h"
#include "ObjectHandle.h"
#include "SrAbilities.h"

namespace sr
{
class Biped;

// A character that the vision shows.
struct SeenByVision
{
    ObjectHandle<Biped> m_character;                                   // +0x00
    int                 m_kind;                                        // +0x04  0 to 2, each has two colors of its own
    float               m_strength;                                    // +0x08  0: the first color, 1: the second one
};

struct VisionLayout
{
    char                     m_unknown00[0x5c];                        // +0x00
    ArrayList<SeenByVision>* m_seen;                                   // +0x5c
};
}
