// What the settings of a character use of classes that are not built yet.
#pragma once

#include "ClassData.h"
#include "Node.h"

namespace sr
{
class AIControlsManager : public Node
{
public:
    static NodeClassData* s_class;                                     // 0x01959de0
};

// How a person looks.
class PersonDescription : public Node
{
public:
    static NodeClassData* s_class;                                     // 0x01959e84
};

// The settings of a character read it as any Node; which class it is, is not known.
class BipedSettings768 : public Node
{
public:
    char  m_unknown0C[0x10];                                           // +0x0c
    float m_unknown1C;                                                 // +0x1c
};
}
