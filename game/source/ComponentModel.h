// The settings of a kind of component. They come from a file of their own, and all components of the kind share them.
#pragma once

#include "AdeptClassData.h"
#include "Cachable.h"
#include "SharedString.h"

namespace IO { class Resource; }

namespace Adept
{
// The game registers it under the name Adept::Component::Model.
class ComponentModel : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    // The settings with the given number, loaded when they are not there yet.
    static ComponentModel* GetShared(const ResourceId& id, ErrorList* errors) { return (ComponentModel*)IO::GetCachable(id, errors); }   // 0x0050cc00

    ComponentModel(ClassData* classData);
    virtual ~ComponentModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 0050c0a0 ?GetFileName@ComponentModel@Adept@@UAE?AVSharedString@@XZ
    virtual SharedString GetFileName() { return GetResourceName(); }
    // INLINE: 0050c440 ?Vf0E@ComponentModel@Adept@@UAE_NXZ
    virtual bool Vf0E() { return m_unknown40; }
    // Writes the settings into their file.
    virtual void SaveToResource(IO::Resource* resource, ErrorList* errors, int unknown);
    // Writes what a new component with these settings would read, see Component::SaveNew.
    virtual void SaveNewEntity(IO::Stream* stream);

    SharedString GetResourceName();
    // The class of the components that these settings are for.
    // INLINE: 0050ce30 ?GetComponentClass@ComponentModel@Adept@@QBEPAVClassData@@XZ
    ClassData* GetComponentClass() const { return ((ComponentModelClassData*)m_class)->GetComponentClass(); }

    static ComponentModelClassData* s_class;                           // 0x01279298

private:
    bool m_unknown40;                                                  // +0x40
};
}
