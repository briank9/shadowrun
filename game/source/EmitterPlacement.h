// A place in the level where an effect plays, as it stands in the file of the level.
#pragma once

#include "ClassData.h"
#include "FloatRange.h"
#include "GameMath.h"
#include "Node.h"
#include "ResourceId.h"
#include "SharedWString.h"

namespace sr
{
// The game registers it under the name Adept::EmitterPlacement, the type information says sr. The names of the members come from
// what srEmitter does with them.
class EmitterPlacement : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    EmitterPlacement(ClassData* classData);
    virtual ~EmitterPlacement();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual const SharedWString* GetName();

    // INLINE: 007f6e70 ?GetEffect@EmitterPlacement@sr@@QBEABUResourceId@@XZ
    const ResourceId& GetEffect() const { return m_effect; }
    // INLINE: 007f6e80 ?GetPosition@EmitterPlacement@sr@@QBEABUVec3@@XZ
    const Vec3& GetPosition() const { return m_position; }
    // INLINE: 007f6e90 ?GetAngles@EmitterPlacement@sr@@QBEABUAngles@@XZ
    const Angles& GetAngles() const { return m_angles; }
    // INLINE: 007f6ea0 ?GetPause@EmitterPlacement@sr@@QBEABUFloatRange@@XZ
    const FloatRange& GetPause() const { return m_pause; }
    // INLINE: 007f6eb0 ?IsActive@EmitterPlacement@sr@@QBE_NXZ
    bool IsActive() const { return m_isActive; }
    // INLINE: 007f6ec0 ?PlaysOnce@EmitterPlacement@sr@@QBE_NXZ
    bool PlaysOnce() const { return m_playsOnce; }

    static NodeClassData* s_class;                                     // 0x01959530

private:
    SharedWString m_name;                                              // +0x0c
    Vec3          m_position;                                          // +0x10
    Angles        m_angles;                                            // +0x1c
    FloatRange    m_pause;                                             // +0x28  between two runs, in seconds
    ResourceId    m_effect;                                            // +0x30
    bool          m_isActive;                                          // +0x38  from the start
    bool          m_playsOnce;                                         // +0x39  after that it switches itself off
};
}
