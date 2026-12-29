// One rule in a DialogueControl table for a kind of spoken line.
#pragma once

#include "ClassData.h"
#include "Node.h"

namespace sr
{
class DialogueControlEntry : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    DialogueControlEntry(ClassData* classData);
    virtual ~DialogueControlEntry();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01959df8

    int   m_event;                                                     // +0x0c
    int   m_priority;                                                  // +0x10
    int   m_vocalization;                                              // +0x14
    int   m_speakerRole;                                               // +0x18  0: speaker, 1: target, 4: announcer
    float m_weight;                                                    // +0x1c
    int   m_countRule;                                                 // +0x20
    bool  m_needsRace;                                                 // +0x24
    bool  m_allowDead;                                                 // +0x25
    int   m_race;                                                      // +0x28
    int   m_artifactState;                                             // +0x2c
    int   m_relationship;                                              // +0x30
    int   m_unknown34;                                                 // +0x34
    int   m_speakerCategory;                                           // +0x38
    int   m_targetCategory;                                            // +0x3c
    float m_cooldown;                                                  // +0x40
    int   m_unknown44;                                                 // +0x44
    int   m_unknown48;                                                 // +0x48
    int   m_unknown4C;                                                 // +0x4c
    int   m_index;                                                     // +0x50  position in DialogueControl

private:
    static void* Create(HandlePool pool);
};
}
