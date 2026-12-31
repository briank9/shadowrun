// A marker on a model at which an animation starts and stops effects. The names of the members are guesses.
#pragma once

#include "AdeptSite.h"
#include "ResourceId.h"

namespace PixelStorm { class Event; }

namespace Adept
{
// Number 131, version 0.
class EventSite : public Site
{
public:
    EventSite(ClassData* classData);                                   // 0x00528a10
    virtual ~EventSite();                                              // 0x00528b40
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00528a40
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00528a90

    static void RegisterClass();                                       // 0x00528f40
    static void UnregisterClass();                                     // 0x00528130
    static void* Create(HandlePool pool);                              // 0x00528af0

    static NodeClassData* s_class;                                     // 0x01279404

    ResourceId                     m_resource;                         // +0x50  the effect. The name is a guess
    ObjectHandle<PixelStorm::Event> m_effect;                          // +0x58
    bool                           m_isRunning;                        // +0x5c
    bool                           m_isRefreshed;                      // +0x5d  an event has named it since the last step
};
}
