// The tech that lets the weapon look closer. All it does is in the base class and in the character.
#pragma once

#include "Tech.h"

namespace sr
{
class Zoom : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Zoom(ClassData* classData);
    virtual ~Zoom();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::ComponentClassData* s_class;                         // 0x01959cd4
};
}
