// The decals (pictures on walls and floors) of the world. Only the declaration: the file of the class is not built yet.
#pragma once

#include "ElementalElement.h"
#include "MaterialId.h"

struct hkCollidable;

namespace Adept
{
class DecalManager : public Elemental::Element
{
public:
    DecalManager(ClassData* classData);                                // 0x005074f0
    virtual ~DecalManager();                                           // 0x00506cc0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00504ac0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00504ad0
    virtual void AddChild(Elemental::Child* child);                    // 0x00504ae0
    virtual void RemoveChild(Elemental::Child* child);                 // 0x00504af0
    virtual void UpdatePlaces(unsigned what);                          // 0x00544670
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x005056f0
    // Whether there can be a decal on something. The names are ours.
    virtual bool AcceptsMaterial(const MaterialId& material);          // 0x00504b10
    virtual bool AcceptsObject(const hkCollidable* object);            // 0x00504b00

    static NodeClassData* s_class;                                     // 0x01279234

private:
    int m_unknownC0[0x24];                                             // +0xc0
};
}
