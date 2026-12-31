// Voice routing and listener selection for Shadowrun matches.
#pragma once

#include "AdeptVoiceManager.h"

namespace sr
{
class srVoiceManager : public Adept::VoiceManager
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srVoiceManager(ClassData* classData);
    virtual ~srVoiceManager();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool RouteVoice(Adept::Player* player, Netlib::DyconetConnection* connection, Netlib::User* user, Destinations* destinations);
    virtual void GetListenerMask(Adept::Player* player, unsigned* mask);
    virtual void GetActiveLocalChannels(unsigned* mask, bool skip);

    static NodeClassData* s_class;                                     // 0x019430c4
};
}
