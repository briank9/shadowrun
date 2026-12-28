// A marker on a model at which an animation starts and stops effects. Only what sr::Object uses; the names of the functions and
// members are guesses.
#pragma once

#include "AdeptSite.h"

namespace PixelStorm { class Event; }

namespace Adept
{
class EventSite : public Site
{
public:
    static NodeClassData* s_class;                                     // 0x01279404

    unsigned                       m_unknown50;                        // +0x50  from the event, together with the switch behind it
    bool                           m_hasUnknown50;                     // +0x54
    ObjectHandle<PixelStorm::Event> m_effect;                          // +0x58
    bool                           m_isRunning;                        // +0x5c
    bool                           m_isRefreshed;                      // +0x5d  an event has named it since the last step
};
}
