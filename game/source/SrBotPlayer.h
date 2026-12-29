// The bots of Shadowrun as players.
#pragma once

#include "MatchState.h"
#include "SrPlayer.h"

namespace sr
{
class botPlayer : public srPlayer
{
public:
    static void RegisterClass();                                       // 0x008fb450
    static void UnregisterClass();                                     // 0x008fb2b0
    static void* Create(HandlePool pool);                              // 0x008fb550

    botPlayer(ClassData* classData);                                   // 0x008fb310
    // INLINE: 008fb2e0 ??1botPlayer@sr@@UAE@XZ
    virtual ~botPlayer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008fb3a0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008fb3d0
    virtual void* GetStartData();                                      // 0x008fbc30
    virtual void SetStartData(const void* data);                       // 0x008fb410
    virtual void BindCharacter(Biped* character, bool isNew);          // 0x008fb580
    virtual void Vf2C(Biped* character);                               // 0x008fb610
    virtual const ResourceId& GetLook();                               // 0x008fbbd0
    virtual Adept::Entity* CreateCharacter(int bindsAtOnce);           // 0x008fb780
    virtual void Update();                                             // 0x008fb300
    virtual void UpdateCharacterControl();                             // 0x008fb700
    virtual int  Vf44();                                               // 0x008fb2f0

    // Sets the model of the character that the bot gets next.
    void SetCharacterModel(ResourceId model);                          // 0x008fb3e0
    void JoinEncounter();                                              // 0x008fbae0
    void ChooseName();                                                 // 0x008fbcc0
    // Adds one to the match; without a number it gets a new one.
    static botPlayer* Create(const Adept::PlayerIdentifier& id, const wchar_t* name, const ResourceId& model, TeamId team);   // 0x008fbd40

    void SetUnknown8FB3E0(ResourceId id);                              // 0x008fb3e0
    void SetAI(Adept::AIInterface* ai) { m_ai = ai; }

    static ClassData* s_class;                                         // 0x0195a12c

public:
    // The resources: the model for the next character, its load-out preference and the model of the last character.
    PCNetwork::PlayerStartData m_startData;                            // +0x548
    bool m_isExtra;                                                    // +0x560  he only fills a place that a person may take
    bool m_hasCharacter;                                               // +0x561  srSquad gave him one

private:
    bool m_hasNewCharacter;                                            // +0x562  since the last update
    bool m_needsEquipment;                                             // +0x563  the update before saw a new character
};
}
