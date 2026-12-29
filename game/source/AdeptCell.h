// The parts of a level, which hold its objects.
#pragma once

#include "Array.h"
#include "ElementalElement.h"
#include "ObjectList.h"
#include "TidyObjectList.h"
#include "Thread.h"

namespace Adept
{
class Entity;

// The exe has no vtable of this class.
class __declspec(novtable) Cell : public Elemental::Element
{
public:
    Cell(ClassData* classData);                                        // 0x004f8640
    virtual ~Cell();                                                   // 0x004f7cd0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004f7950
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004f7a30

    virtual void AddChild(Elemental::Child* child);                    // 0x004f8020
    virtual void RemoveChild(Elemental::Child* child);                 // 0x004f7df0
    virtual void UpdatePlaces(unsigned what);                          // 0x004f7e30
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);
    virtual void InsertEntity(Entity* entity);                         // 0x004f8120  the counterpart of RemoveEntity; the name is a guess
    virtual void RemoveEntity(Entity* entity);                         // 0x004f77c0
    virtual void SetState(int state);                                  // 0x004f8710
    virtual void AddViewPoint(const void* viewPoint);                  // 0x004d0c00  an sr::ViewPoint; the name is ours
    virtual void Vf27(int unknown); virtual void Vf28(int unknown); virtual void Vf29(int unknown1, int unknown2);
    virtual void Vf2A();                                               // 0x005266a0
    // 0 when the place is in none.
    virtual Cell* FindCell(Elemental::Element* element, int unknown);
    virtual Cell* FindCellAt(const Vec3& place);                       // 0x004cf4c0  the name is ours
    // Both answer whether something there may be seen from here.
    virtual bool CanSeeElement(Elemental::Element* element);           // 0x004cf0b0  true
    virtual bool CanSeePlace(const Vec3& place);                       // 0x004cf0c0  true
    virtual void AddEntity(Entity* entity);                            // 0x004f7580

    // kStateOn is what the world sets for its main cell; what the two bits mean is not known.
    enum { kStateOff = 0, kStateOn = 0x30 };
    int GetState() const { return m_state; }

    static NodeClassData* s_class;                                     // 0x01279210

protected:
    Array<int>           m_unknownC0;                                  // +0xc0
    Array<char>          m_unknownC8;                                  // +0xc8
    ObjectList<Elemental::Child> m_loading;                            // +0xd0  a guess
    TidyObjectList<Elemental::Child> m_children;                           // +0xe0
    Generic::Lock        m_lock;                                       // +0xf0
    int                  m_state;                                      // +0x10c
    ObjectList<Entity>   m_entities;                                   // +0x110
};
}
