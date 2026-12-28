// How strongly something that pushes acts on things of certain materials.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "FloatRange.h"
#include "GameMath.h"
#include "Node.h"

namespace sr
{
// The game registers it under the name sr::MaterialForce::Model. The names of the members are not known.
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

private:
    FloatRange      m_unknown0C;                                       // +0x0c
    Vec3            m_unknown14;                                       // +0x14
    float           m_unknown20;                                       // +0x20
    Vec3            m_unknown24;                                       // +0x24
    bool            m_unknown30;                                       // +0x30
    float           m_unknown34;                                       // +0x34
    bool            m_unknown38;                                       // +0x38
    Vec3            m_unknown3C;                                       // +0x3c
    Array<unsigned> m_materials;                                       // +0x48
};
}
