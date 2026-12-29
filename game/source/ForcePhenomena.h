// An area that pushes what is in it. In this version it does nothing.
#pragma once

#include "Phenomena.h"

namespace sr
{
class ForcePhenomena : public Phenomena
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ForcePhenomena(ClassData* classData);
    virtual ~ForcePhenomena();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 00881df0 ?Vf17@ForcePhenomena@sr@@UAE_NHHHH@Z
    virtual bool Vf17(int unknown1, int unknown2, int unknown3, int unknown4) { return false; }

    static Adept::ComponentClassData* s_class;                         // 0x01959d0c
};
}
