// Loose debris of the map. The map joins it into a few large meshes.
#pragma once

#include "SrSimpleMesh.h"

namespace sr
{
class DebrisMesh : public SimpleMesh
{
public:
    static void RegisterClass();                                       // 0x008e8340
    static void UnregisterClass();                                     // 0x008e80e0
    static void* Create(HandlePool pool);                              // 0x008e8120

    DebrisMesh(ClassData* classData);                                  // 0x008e8100
    virtual ~DebrisMesh();                                             // 0x008e8160
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008e8220
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008e8250
    virtual void AddToMap(int kind);                                   // 0x008e8440
    virtual void RemoveFromMap();                                      // 0x008e8180
    virtual void MoveTo(const Matrix4x3& place, int kind);             // 0x008e8190  not possible

    static Adept::ComponentClassData* s_class;                         // 0x0195a0dc
};
}
