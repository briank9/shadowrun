// The base class of game objects and of the parts that they are made of: something that gets messages and has settings.
#pragma once

#include "NodeReference.h"
#include "Receiver.h"
#include "ResourceId.h"

namespace Adept
{
class ComponentModel;

class Component : public Receiver
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    // Makes a component from the settings with the given number. With a stream it only writes there what the component
    // would read, and returns 0.
    static Component* CreateFromModel(IO::Stream* stream, const ResourceId& model, ErrorList* errors, HandlePool pool,
                                      const ClassData* classData);     // the class is not used
    // Writes what Load reads, for a component that is made from the given settings.
    static void SaveNew(IO::Stream* stream, const ComponentModel* model);

    Component(ClassData* classData);
    virtual ~Component();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // The arguments are not understood.
    // INLINE: 0052bd20 ?Update@Component@Adept@@UAEXHH@Z
    virtual void Update(int unknown1, int unknown2) {}

    // INLINE: 004eb530 ?GetModelReference@Component@Adept@@QBEABV?$NodeReference@VComponentModel@Adept@@@@XZ
    const NodeReference<ComponentModel>& GetModelReference() const { return m_model; }
    const ResourceId& GetModelId() const { return m_modelId; }

    static ComponentClassData* s_class;                                // 0x01279658

protected:
    NodeReference<ComponentModel> m_model;                             // +0x1c
    ResourceId                    m_modelId;                           // +0x20
};
}
