// What the settings of a character use of classes that are not built yet.
#pragma once

#include "AIControlsManager.h"
#include "ClassData.h"
#include "GameMath.h"
#include "HeapAllocator.h"
#include "Node.h"
#include <vector>

namespace PixelStorm { class Curve; }

namespace sr
{

// How a person looks.
class PersonDescription : public Node
{
public:
    static NodeClassData* s_class;                                     // 0x01959e84
};

// How a hand or a face shall be: the weights of eight blend shapes, and how the joint for the weapon is turned and where it is.
struct PoseGoal
{
    float  m_weights[8];                                               // +0x00
    Angles m_angles;                                                   // +0x20
    Vec3   m_position;                                                 // +0x2c
};
// The settings of a character read it as any Node; which class it is, is not known.
class BipedSettings768 : public Node
{
public:
    std::vector<PoseGoal*, HeapAllocator<PoseGoal*> > m_goals;         // +0x0c
    float m_unknown1C;                                                 // +0x1c
};
}
