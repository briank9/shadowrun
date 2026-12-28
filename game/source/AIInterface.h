// The objects that the AI has to know. The world keeps lists of them.
#pragma once

#include "AICoreObject.h"
#include "World.h"

namespace Adept
{
class AIInterface : public AICoreObject
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    AIInterface(ClassData* classData);
    virtual ~AIInterface();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Only a few of the names are known. These are the versions for objects that have no use for them.
    // INLINE: 0050ad80 ?RegisterWithWorld@AIInterface@Adept@@UAEXXZ
    virtual void RegisterWithWorld() { g_physicsWorld->AddUnknown118(this); }
    // INLINE: 0050acc0 ?Vf36@AIInterface@Adept@@UAEXXZ
    virtual void Vf36() {}
    // INLINE: 0050acd0 ?Vf37@AIInterface@Adept@@UAE_NXZ
    virtual bool Vf37() { return false; }
    // INLINE: 0050ace0 ?Vf38@AIInterface@Adept@@UAE_NXZ
    virtual bool Vf38() { return false; }
    // INLINE: 0050acf0 ?Vf39@AIInterface@Adept@@UAEHXZ
    virtual int Vf39() { return IsNobodyAlive() ? 1 : 0; }
    // INLINE: 0050ad10 ?Vf3A@AIInterface@Adept@@UAE_NXZ
    virtual bool Vf3A() { return IsNobodyAlive() ? true : false; }
    // INLINE: 0050ad20 ?IsNobodyAlive@AIInterface@Adept@@UAE_NXZ
    virtual bool IsNobodyAlive() { return false; }
    // INLINE: 0050ad30 ?Vf3C@AIInterface@Adept@@UAE_NXZ
    virtual bool Vf3C() { return true; }
    // INLINE: 0050ad40 ?Vf3D@AIInterface@Adept@@UAE_NXZ
    virtual bool Vf3D() { return true; }
    // INLINE: 0050ad50 ?Vf3E@AIInterface@Adept@@UAEXXZ
    virtual void Vf3E() {}
    // INLINE: 0050ad60 ?SetTeam@AIInterface@Adept@@UAEXABUTeamId@@@Z
    virtual void SetTeam(const TeamId& team) {}
    virtual void GetDebugText(SharedWString& text, bool unknown);
    // INLINE: 0050ad70 ?Vf41@AIInterface@Adept@@UAEXHH@Z
    virtual void Vf41(int unknown1, int unknown2) {}

    static ReceiverClassData* s_class;                                 // 0x01279264

private:
    bool m_unknown1C;                                                  // +0x1c
    int  m_unknown20;                                                  // +0x20
};
}
