// The name of the class comes from the exe, those of functions and members are ours.
#pragma once

#include "ElementalLight.h"

namespace Elemental
{
// A light that belongs to sectors of the map.
class SectorMarkerLight : public Light
{
public:
    static void RegisterClass();                                       // 0x0056deb0
    static void UnregisterClass();                                     // 0x0056d8c0
    static SectorMarkerLight* Create(HandlePool pool);                 // 0x0056dc20

    explicit SectorMarkerLight(ClassData* classData);                  // 0x0056d970
    virtual ~SectorMarkerLight();                                      // 0x0056d9a0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0056da30
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0056d900
    virtual Light* CopyTo(Light* target);                              // 0x0056dca0

    static NodeClassData* s_class;                                     // 0x01279b68

private:
    Array<SharedWString> m_sectors;                                    // +0x570  their names
};
}
