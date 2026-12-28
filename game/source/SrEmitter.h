// Plays an effect at a place in the level again and again.
#pragma once

#include "ClassData.h"
#include "EffectEvent.h"
#include "FloatRange.h"
#include "GameMath.h"
#include "Node.h"
#include "ResourceId.h"
#include "SharedWString.h"

namespace sr
{
class EmitterPlacement;

class srEmitter : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static srEmitter* Create(HandlePool pool);

    srEmitter(ClassData* classData);
    virtual ~srEmitter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual const SharedWString* GetName();

    void SetPlacement(EmitterPlacement* placement);
    void StartEffect();
    void StopEffect();
    void SetActive(bool isActive);
    void Update();

    static NodeClassData* s_class;                                     // 0x01959534

private:
    PixelStorm::EffectReference m_reference;                           // +0x0c  the effect that is running
    double        m_nextTime;                                          // +0x18  when it starts again
    bool          m_isActive;                                          // +0x20
    bool          m_playsOnce;                                         // +0x21
    bool          m_hasPlayed;                                         // +0x22
    SharedWString m_name;                                              // +0x24
    Vec3          m_position;                                          // +0x28
    Angles        m_angles;                                            // +0x34
    FloatRange    m_pause;                                             // +0x40  between two runs, in seconds
    ResourceId    m_effect;                                            // +0x48
};
}
