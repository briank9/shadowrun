// Settings that shape how an input stick turns the view, including turn acceleration.
#pragma once

#include "ClassData.h"
#include "Node.h"

namespace PixelStorm
{
class Curve;
}

namespace sr
{
class AIControlsManager : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    AIControlsManager(ClassData* classData);
    virtual ~AIControlsManager();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    float UpdateTurnAcceleration(float input, float* heldTime, float* direction, float maxTime, float maxFactor, float threshold,
                                 float deltaTime);

    static NodeClassData* s_class;                                     // 0x01959de0

private:
    static void* Create(HandlePool pool);

    PixelStorm::Curve* m_curve0C;                                      // +0x0c
    PixelStorm::Curve* m_turnAccelCurve;                               // +0x10
    PixelStorm::Curve* m_curve14;                                      // +0x14
    float              m_unknown18;                                    // +0x18
    float              m_unknown1C;                                    // +0x1c
    float              m_unknown20;                                    // +0x20
    float              m_unknown24;                                    // +0x24
};
}
