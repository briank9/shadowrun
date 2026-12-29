// What makes the pipes for the data of a match and of a party. Only the declarations; the functions come with the file of the pipes. The
// class names are those of the exe.
#pragma once

#include "MessagePipe.h"

namespace sr
{
class SrGameDataPipeFactory : public Netlib::DataPipeFactory
{
public:
    virtual Netlib::GameDataPipe* CreateGameDataPipe();                // 0x007603e0
    virtual Netlib::VoiceDataPipe* CreateVoiceDataPipe();              // 0x007606b0
};

class SrPartyDataPipeFactory : public Netlib::DataPipeFactory
{
public:
    virtual Netlib::GameDataPipe* CreateGameDataPipe();                // 0x00760250  a party has none
    virtual Netlib::VoiceDataPipe* CreateVoiceDataPipe();              // 0x00760720
};

extern SrGameDataPipeFactory g_gameDataPipes;                          // 0x01101d18
extern SrPartyDataPipeFactory g_partyDataPipes;                        // 0x01101d1c

// INLINE: 0074ba40 ?GetGameDataPipes@sr@@YAPAVSrGameDataPipeFactory@1@XZ
// INSTANTIATE: sr::SrGameDataPipeFactory* (*g_useGetGameDataPipes)() = &sr::GetGameDataPipes;
inline SrGameDataPipeFactory* GetGameDataPipes() { return &g_gameDataPipes; }
}
