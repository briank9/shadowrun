// The state of a bot that uses the tech Smartlink. It runs beside the others and follows which enemy the bot is locked on to.
#pragma once

#include "State.h"

namespace sr
{
class Bot_SmartLink : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_SmartLink(ClassData* classData);
    virtual ~Bot_SmartLink();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual bool Update();
    virtual void Leave();

    static Adept::ReceiverClassData* s_class;                          // 0x019595e4

private:
    enum { kSmartLink = 16 };

    double         m_lockDelay;                                        // +0x40  how long it must see an enemy to lock on to it
    double         m_keepTime;                                         // +0x48  how long the lock stays afterwards
    double         m_loseTime;                                         // +0x50
    double         m_seenTime;                                         // +0x58
    unsigned short m_target;                                           // +0x60  the object that it follows, 0 for none
    unsigned short m_lockedTarget;                                     // +0x62
    bool           m_isLocked;                                         // +0x64
    bool           m_isFree;                                           // +0x65
    bool           m_isLosing;                                         // +0x66
};
}
