// A mesh that was cut along the borders of the sectors. The name of the class comes from the exe, those of the functions are ours.
#pragma once

#include "AdeptSourceElement.h"
#include "Array.h"

namespace Adept
{
class ChoppedElement : public SourceElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x005193c0

    ChoppedElement(ClassData* classData);                              // 0x005191c0
    virtual ~ChoppedElement();                                         // 0x005192d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00519600
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00519200
    // Must not be called: its parts are fixed.
    virtual void AddChild(Elemental::Child* child);                    // 0x005190e0
    virtual void RemoveChild(Elemental::Child* child);                 // 0x00519100
    // Does nothing: the parts are drawn by their sectors.
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00519120

    int GetNumParts() const { return m_sectors.GetSize(); }
    int GetSector(int part) { return m_sectors[part]; }
    ObjectHandle<Elemental::Element>& GetPart(int part) { return m_parts[part]; }
    void HideWhole() { m_flags |= kVisibility; }

    static NodeClassData* s_class;                                     // 0x01279338

private:
    Array<int>                              m_sectors;                 // +0x150  the sector of each part
    Array<ObjectHandle<Elemental::Element> > m_parts;                  // +0x158
};
}
