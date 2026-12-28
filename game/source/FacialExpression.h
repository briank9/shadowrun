// What a face shows: how strongly each of the eight basic shapes is mixed in, and how the head or the eyes stand.
#pragma once

#include "GameMath.h"
#include "GameMemory.h"
#include "Node.h"
#include <vector>

namespace sr
{
// The names of the class and of its base come from the exe, the names of the members are guesses.
class FacialExpression : public Node
{
public:
    enum { kNumWeights = 8 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    FacialExpression(ClassData* classData);
    virtual ~FacialExpression();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01959e74

private:
    float  m_weights[kNumWeights];                                     // +0x0c
    Angles m_rotation;                                                 // +0x2c
    Vec3   m_position;                                                 // +0x38
};

// All expressions of a character.
class BipedFacialExpression : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    BipedFacialExpression(ClassData* classData);
    virtual ~BipedFacialExpression();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01959e78

private:
    struct Pose
    {
        float  m_weights[FacialExpression::kNumWeights];               // +0x00
        Vec3   m_position;                                             // +0x20
        Angles m_rotation;                                             // +0x2c
    };
    typedef std::vector<Pose*> Poses;

    Poses m_poses;                                                     // +0x0c
    int   m_unknown1C;                                                 // +0x1c
};
}
