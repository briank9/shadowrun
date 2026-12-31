// The cell for all objects that stand outside of the map.
#pragma once

#include "AdeptCell.h"

namespace Adept
{
// Number 32. The name comes from the class name Adept::Hell.
class Hell : public Cell
{
public:
    Hell(ClassData* classData);                                        // 0x005265e0
    virtual ~Hell();                                                   // 0x00526660
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00526720
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00526760
    virtual void AddChild(Elemental::Child* child);                    // 0x005269d0
    virtual void RemoveChild(Elemental::Child* child);                 // 0x00526910
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00526960
    virtual void InsertEntity(Entity* entity);                         // 0x00526770
    virtual void RemoveEntity(Entity* entity);                         // 0x005267c0
    virtual void SetState(int state);                                  // 0x00526670
    // It has no places, so there is nothing to do and every place is in it.
    virtual void AddViewPoint(const void* viewPoint);                  // 0x00526600
    virtual void Vf27(int unknown);                                    // 0x00526610
    virtual void Vf28(int unknown);                                    // 0x00526620
    virtual void Vf29(int unknown1, int unknown2);                     // 0x00526630
    virtual Cell* FindCell(Elemental::Element* element, int unknown);  // 0x00526650
    virtual Cell* FindCellAt(const Vec3& place);                       // 0x00526640

    static void RegisterClass();                                       // 0x00526810
    static void UnregisterClass();                                     // 0x005265b0
    static void* Create(HandlePool pool);                              // 0x005266b0

    static NodeClassData* s_class;                                     // 0x012793f8

private:
    static int OnObjectsLoaded(IO::FinishedRequest* request);          // 0x00526ae0
};
}
