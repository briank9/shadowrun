// What a mode of the game says about one race: looks, start weapons, abilities and money.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "Array.h"
#include "ClassData.h"
#include "DisplayString.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "TeamId.h"

namespace sr
{
// The number of a tech or a magic, as in the scripts: magic below 10, tech from 10 to 19.
enum SpellNumber {};

// The names of the members come from how the modes and the shop use them.
class srGameTypeRaceData : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srGameTypeRaceData(ClassData* classData);
    virtual ~srGameTypeRaceData();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // The character model for one of the two teams.
    virtual ResourceId GetLook(const int& team);

    ResourceId PickRandomLook(const int& team);

    static NodeClassData* s_class;                                     // 0x01953fe4

    typedef std::vector<SpellNumber, HeapAllocator<SpellNumber> > ItemVector;
    typedef std::vector<ResourceId, HeapAllocator<ResourceId> > LookVector;

    ResourceId        m_firstLook;                                     // +0x10
    ResourceId        m_secondLook;                                    // +0x18
    Array<ResourceId> m_texts;                                         // +0x20  one file for each language
    ItemVector        m_items;                                         // +0x28  magic and tech from the start
    DisplayString     m_title;                                         // +0x38
    int               m_quickItems[3];                                 // +0x3c
    int               m_moneyBonus;                                    // +0x48
    int               m_unknown4C;                                     // +0x4c
    int               m_unknown50;                                     // +0x50
    int               m_unknown54;                                     // +0x54
    ResourceId        m_startWeapon;                                   // +0x58
    ResourceId        m_secondStartWeapon;                             // +0x60
    ResourceId        m_unknown68;                                     // +0x68
    ResourceId        m_unknown70;                                     // +0x70
    ResourceId        m_unknown78;                                     // +0x78
    SharedString      m_unknown80;                                     // +0x80
    int               m_race;                                          // +0x84
    int               m_quickSlot;                                     // +0x88
    bool              m_unknown8C;                                     // +0x8c
    LookVector        m_firstLooks;                                    // +0x90
    LookVector        m_secondLooks;                                   // +0xa0
};
}
