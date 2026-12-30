// A mesh of the map: a piece of scenery that only stands there.
#pragma once

#include "AdeptComponent.h"
#include "ElementalElement.h"
#include "ObjectHandle.h"

struct Matrix4x3;
namespace sr
{
class SimpleMeshModel;

class SimpleMesh : public Adept::Component
{
public:
    // Where a mesh stands, for finding its sector.
    enum PlaceKind { kByPosition = 0, kByMiddle = 1, kByCell = 2 };

    static void RegisterClass();                                       // 0x008eab50
    static void UnregisterClass();                                     // 0x008ea0d0
    static void* Create(HandlePool pool);                              // 0x008ea400
    // Makes a mesh from its settings. With a stream it only writes there what the mesh would read, and returns 0.
    static SimpleMesh* CreateFromModel(const ResourceId& model, const Matrix4x3& place, ErrorList* errors, HandlePool pool,
                                       IO::Stream* stream);            // 0x008ea550
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);      // 0x008ea6b0

    SimpleMesh(ClassData* classData);                                  // 0x008ea3a0
    virtual ~SimpleMesh();                                             // 0x008ea150
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008ea450
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008ea510
    virtual void Release();                                            // 0x008ea0f0
    virtual void AddToMap(int kind);                                   // 0x008ea7b0  see PlaceKind
    virtual void RemoveFromMap();                                      // 0x008ea1f0
    virtual void MoveTo(const Matrix4x3& place, int kind);             // 0x008ea2d0

    void SetNumber(__int64 number) { m_number = number; }
    __int64 GetNumber() const { return m_number; }
    int GetSector() const { return m_sector; }
    const ObjectHandle<Elemental::Element>& GetElement() const { return m_element; }
    float GetUnknown54() const;                                        // 0x008ea740  a number of the settings

    static Adept::ComponentClassData* s_class;                         // 0x0195a0e4

protected:
    SimpleMeshModel* GetModel() const { return (SimpleMeshModel*)m_model.Get(); }

    __int64                          m_number;                         // +0x28  a part of a mesh has the one of the whole mesh + 1, 2, ...
    int                              m_sector;                         // +0x30  -1: none yet
    ObjectHandle<Elemental::Element> m_element;                        // +0x34
};
}
