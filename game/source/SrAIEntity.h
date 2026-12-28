// The link between the AI of a character of Shadowrun and the character: what the AI knows about weapons, magic and tech, and the
// commands for them. Only what the files here use so far; the class comes when its file is built. The names are guesses.
#pragma once

#include "AIEntity.h"
#include "AIMovement.h"

namespace sr
{
class Biped;
class srAI;

class srAIEntity : public gaia::AIEntity
{
public:
    srAIEntity(srAI* owner);                                           // 0x00954b50
    virtual ~srAIEntity();                                             // 0x009549a0
    virtual void ReadCharacter();                                      // 0x009553e0
    virtual void SendCommands();                                       // 0x00953900
    virtual void Vf03();                                               // 0x00953200
    virtual void ReleaseCharacter();                                   // 0x00952f30
    virtual void SetCharacter(Adept::Entity* character);               // 0x00953280
    virtual void Vf07();                                               // 0x00952c80

    // Plays an animation that stands for something the character does or feels, such as a step to the side.
    void PlayAction(int action, int priority, int unknown, float speed, float unknown2);   // 0x00952c10
    void UseSlot(int slot);                                            // 0x00952bb0
    void UseTech(int tech);                                            // 0x00952bd0
    void ActAt(const Vec3& place);                                     // 0x00952f50
    bool HasMagicOrTech(const int& item);                              // 0x00952b20

    ObjectHandle<Biped> m_biped;                                       // +0x1d0
    srAI*               m_srOwner;                                     // +0x1d4
    int                 m_stance;                                      // +0x1d8
    int                 m_unknown1DC;                                  // +0x1dc
    bool                m_unknown1E0;                                  // +0x1e0
    bool                m_unknown1E1;                                  // +0x1e1
    bool                m_unknown1E2;                                  // +0x1e2
    bool                m_unknown1E3;                                  // +0x1e3
    bool                m_isSlotBusy;                                  // +0x1e4
    bool                m_isTechBusy;                                  // +0x1e5
    bool                m_unknown1E6;                                  // +0x1e6
    bool                m_unknown1E7;                                  // +0x1e7
    bool                m_unknown1E8;                                  // +0x1e8
    bool                m_isLeaningOut;                                // +0x1e9
    float               m_unknown1EC[3];                               // +0x1ec
    float               m_unknown1F8;                                  // +0x1f8
    int                 m_unknown1FC;                                  // +0x1fc
    int                 m_unknown200;                                  // +0x200
    int                 m_unknown204;                                  // +0x204
    int                 m_unknown208;                                  // +0x208
    Vec3                m_unknown20C;                                  // +0x20c
    gaia::PathFlags     m_pathFlags;                                   // +0x218
    int                 m_action;                                      // +0x21c
    int                 m_actionPriority;                              // +0x220
    int                 m_unknown224;                                  // +0x224
    float               m_actionSpeed;                                 // +0x228
    float               m_unknown22C;                                  // +0x22c
    bool                m_unknown230;                                  // +0x230
    bool                m_hasUnknown230;                               // +0x231
    bool                m_hasAction;                                   // +0x232
    char                m_unknown233[0x3d];                            // +0x233
    // Rounds of the two weapons: in the magazines and beside them.
    int                 m_numRounds;                                   // +0x270
    char                m_unknown274[0x28];                            // +0x274
    bool                m_unknown29C;                                  // +0x29c
    char                m_unknown29D[0x86];                            // +0x29d
    bool                m_unknown323;                                  // +0x323
    char                m_unknown324[0x34];                            // +0x324
    float               m_essence;                                     // +0x358
    char                m_unknown35C[0x2c];                            // +0x35c
    int                 m_slots[5];                                    // +0x388  0 while the slot is free
    char                m_unknown39C[0x61];                            // +0x39c
    bool                m_hasMinion;                                   // +0x3fd
    char                m_unknown3FE[6];                               // +0x3fe
    bool                m_unknown404;                                  // +0x404
    char                m_unknown405[0x45];                            // +0x405
    bool                m_unknown44A;                                  // +0x44a
};
}
