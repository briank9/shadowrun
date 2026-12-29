// A mesh of the map that things bump into.
#pragma once

#include "SrSimpleMesh.h"

class hkRigidBody;
namespace Havok { class World; }

namespace sr
{
class StaticMesh : public SimpleMesh
{
public:
    static void RegisterClass();                                       // 0x008e9c50
    static void UnregisterClass();                                     // 0x008e9940
    static void* Create(HandlePool pool);                              // 0x008e9990

    StaticMesh(ClassData* classData);                                  // 0x008e9960
    virtual ~StaticMesh();                                             // 0x008e99e0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008e9a50
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008e9a80
    virtual void AddToMap(int kind);                                   // 0x008ea040
    virtual void RemoveFromMap();                                      // 0x008e9d50

    void AddBodies();                                                  // 0x008e9d60
    void RemoveBodies();                                               // 0x008e9aa0

    static Adept::ComponentClassData* s_class;                         // 0x0195a0e0

private:
    static void RemoveBody(hkRigidBody*& body, Havok::World* world);

    // One for each kind of collision, 0 when the settings have no shape for it.
    hkRigidBody* m_body0;                                              // +0x38
    hkRigidBody* m_body1;                                              // +0x3c
    hkRigidBody* m_body2;                                              // +0x40
};
}
