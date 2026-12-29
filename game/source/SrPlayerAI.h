// The AI object that stands for a human player in the AI world, so bots and scripts can track the player.
#pragma once

#include "SrAI.h"

namespace Adept { class Player; }

namespace sr
{
class srPlayerAI : public srAI
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static srPlayerAI* CreateNamed(const Adept::PlayerIdentifier* id, srPlayerAI* ai);
    static void AttachToPlayer(Adept::Player* player);                 // 0x0089ebc0

    srPlayerAI(ClassData* classData);
    virtual ~srPlayerAI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void FinishStep();
    virtual bool Vf37();
    virtual bool Vf3C();
    virtual bool Vf3D();
    virtual bool HasNoticed(const Node* character);
    virtual bool SeesArtifact();

    static Adept::ReceiverClassData* s_class;                          // 0x01959ddc

private:
    bool m_unknown4A8;                                                 // +0x4a8
};
}
