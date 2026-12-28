// How strongly something that pushes acts on things of certain materials.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "FloatRange.h"
#include "GameMath.h"
#include "Node.h"

namespace sr
{
// The game registers it under the name sr::MaterialForce::Model. The names of the members come from Damage::PushObject.
class MaterialForce : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MaterialForce(ClassData* classData);
    virtual ~MaterialForce();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    bool IsForMaterial(unsigned material) const;

    static NodeClassData* s_class;                                     // 0x01959518

    // Speed for a weak and a strong push.
    FloatRange      m_impulse;                                         // +0x0c
    Vec3            m_axisFactors;                                     // +0x14  the push is multiplied with these
    float           m_directionShare;                                  // +0x20  how much of the angle comes from m_direction, up to 1
    Vec3            m_direction;                                       // +0x24
    bool            m_hasLimit;                                        // +0x30
    float           m_limit;                                           // +0x34
    bool            m_isFlat;                                          // +0x38  the push does not go up or down
    Vec3            m_velocityFactors;                                 // +0x3c  the old speed is multiplied with these first
    Array<unsigned> m_materials;                                       // +0x48
};
}
