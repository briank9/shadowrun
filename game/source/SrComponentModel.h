// The settings of a part of a game object: magic, tech, ammunition, phenomena. Here: what they have in common, the name.
#pragma once

#include "ComponentModel.h"
#include "DisplayString.h"

namespace sr
{
// The game registers it under the name sr::Component::Model.
class ComponentModel : public Adept::ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ComponentModel(ClassData* classData);
    virtual ~ComponentModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::ComponentModelClassData* s_class;                    // 0x01957cc8

protected:
    Array<ResourceId> m_nameTables;                                    // +0x48  one table of texts for each language
    DisplayString m_name;                                              // +0x50
};
}
