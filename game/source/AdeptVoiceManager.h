// Lets the players talk to each other. Only what the files here use so far.
#pragma once

#include "Node.h"

namespace Adept { class Player; class VoiceManager; }
namespace Netlib { class DyconetClient; class DyconetConnection; class LocalUser; class User; }
extern Adept::VoiceManager* g_voiceManager;                            // 0x01278d08

namespace Adept
{
class VoiceManager : public Node
{
public:
    VoiceManager(ClassData* classData);                                // 0x004d7210
    virtual ~VoiceManager();                                           // 0x004d95d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors); // 0x004d3520
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004d3550
    virtual bool RouteVoice(Player* player, Netlib::DyconetConnection* connection, Netlib::User* user, void* data);
    virtual void GetListenerMask(Player* player, unsigned* mask);
    virtual void GetActiveLocalChannels(unsigned* mask, bool skip);

    // Whether one of the two has switched off the voice of the other.
    bool IsEitherMuted(const Player* player, const Player* other);     // 0x004d3560
    void SendVoice();                                                  // 0x004d8d80
    // Sends the voice of one machine to another through the connection.
    void SendVoiceToClient(Netlib::DyconetConnection* connection, Netlib::DyconetClient* source,
        Netlib::DyconetClient* destination, void* data);               // 0x004d82f0
    // For the players of other machines.
    void AddPlayer(Netlib::DyconetConnection* connection, Netlib::User* user); // 0x004d7310
    void RemovePlayer(Netlib::User* user);                             // 0x004d79e0
    void RegisterLocalTalker(Netlib::LocalUser* user);                 // 0x004d8960
    void UnregisterLocalTalker(Netlib::LocalUser* user);               // 0x004d40a0

    // INLINE: 004ee330 ?Get@VoiceManager@Adept@@SAPAV12@XZ
    static VoiceManager* Get() { return g_voiceManager; }

    static NodeClassData* s_class;                                     // 0x01278d04

protected:
    struct Channel
    {
        bool m_isActive;                                               // +0x00
        char m_unknown01[0x6b];                                        // +0x01
    };

    char    m_unknown0C[0x2008];                                       // +0x000c
    int     m_numChannels;                                             // +0x2014
    Channel m_channels[1];                                             // +0x2018
    char    m_unknown2084[0x1c];                                       // +0x2084
};
}
