// The base class of the parts of the game objects of Shadowrun: magic, tech, ammunition and areas that act on others.
#pragma once

#include "AdeptComponent.h"
#include "AdeptClassData.h"

namespace sr
{
class Component : public Adept::Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    // Writes what Load reads, for a component that is made from the given settings.
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Component(ClassData* classData);
    virtual ~Component();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::ComponentClassData* s_class;                         // 0x01959d20
};
}
