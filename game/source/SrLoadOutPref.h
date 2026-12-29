// What an AI character of Shadowrun likes to buy and to carry: weapons, tech, magic and AI states.
#pragma once

#include "GaiaHeap.h"
#include "Node.h"
#include "ResourceId.h"
#include "Stream.h"
#include "TeamId.h"
#include "WalkableList.h"
#include <algorithm>
#include <vector>

namespace gaia { class State; }

namespace sr
{
// What an AI character likes to buy and to carry. The member names are guesses.
class LoadOutPref : public Node
{
public:
    // How much it wants one weapon or item.
    struct Wish
    {
        Wish();
        void Set(float weight, const ResourceId& item, int unknown04, int unknown08, float unknown18, int unknown1C);
        bool operator<(const Wish& other) const { return m_weight > other.m_weight; }
        void Load(IO::Stream* stream, int version);
        void Save(IO::Stream* stream);

        float      m_weight;                                           // +0x00  the list is sorted by it
        int        m_unknown04;                                        // +0x04
        int        m_unknown08;                                        // +0x08
        ResourceId m_item;                                             // +0x10
        float      m_unknown18;                                        // +0x18
        int        m_unknown1C;                                        // +0x1c
    };

    // The same for magic and tech, which have a number.
    struct AbilityWish
    {
        AbilityWish();
        void Set(float weight, int ability, int unknown04, int unknown08);
        bool operator<(const AbilityWish& other) const { return m_weight > other.m_weight; }
        // Reads one ability wish from a stream; newer fields are only read when the file version has them.
        void Load(IO::Stream* stream, int version)
        {
            stream->ReadBytes(&m_weight, sizeof(m_weight));
            stream->ReadBytes(&m_ability, sizeof(m_ability));
            if (version >= 3)
                stream->ReadBytes(&m_unknown04[0], sizeof(m_unknown04[0]));
            if (version >= 8)
                stream->ReadBytes(&m_unknown04[1], sizeof(m_unknown04[1]));
        }
        // Writes one ability wish to a stream.
        void Save(IO::Stream* stream)
        {
            stream->WriteBytes(&m_weight, sizeof(m_weight));
            stream->WriteBytes(&m_ability, sizeof(m_ability));
            stream->WriteBytes(&m_unknown04[0], sizeof(m_unknown04[0]));
            stream->WriteBytes(&m_unknown04[1], sizeof(m_unknown04[1]));
        }

        float m_weight;                                                // +0x00
        int   m_unknown04[2];                                          // +0x04
        int   m_ability;                                               // +0x0c
    };

    typedef WalkableList<Wish> Wishes;
    typedef WalkableList<AbilityWish> AbilityWishes;
    typedef std::vector<gaia::State*, GaiaAllocator<gaia::State*> > States;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    LoadOutPref(ClassData* classData);
    virtual ~LoadOutPref();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static ClassData* s_class;                                         // 0x01959de4

    ResourceId    m_id;                                                // +0x10
    Wishes        m_wishes;                                            // +0x18
    AbilityWishes m_abilities;                                         // +0x30
    States        m_states;                                            // +0x48  the AI takes them over
    int           m_chance;                                            // +0x58  weight of this list when one is drawn
    bool          m_isUnique;                                          // +0x5c  only one character at a time uses it
    bool          m_unknown5D;                                         // +0x5d
    bool          m_unknown5E;                                         // +0x5e
    TeamId        m_team;                                              // +0x60
    int           m_unknown64;                                         // +0x64
    ResourceId    m_unknown68;                                         // +0x68
};
}
