// What an AI character of Shadowrun likes to buy and to carry: weapons, tech, magic and AI states.
#pragma once

#include "GaiaHeap.h"
#include "Node.h"
#include "ResourceId.h"
#include "Stream.h"
#include "TeamId.h"
#include <algorithm>
#include <vector>

namespace gaia { class State; }

namespace sr
{
// A list that can be gone through without its limits at hand. The names are ours.
template <class T>
class WalkableList : public std::vector<T, HeapAllocator<T> >
{
public:
    typedef std::vector<T, HeapAllocator<T> > Base;
    typedef typename Base::iterator iterator;

    class Walk
    {
    public:
        Walk(WalkableList* list)
        {
            m_list = list;
            m_current = list->begin();
            m_end = list->end();
        }
        bool IsAtEnd() const { return m_current == m_end; }
        void Next() { ++m_current; }
        T& Get() const { return *m_current; }

    private:
        WalkableList* m_list;                                          // +0x00
        iterator      m_current;                                       // +0x04
        iterator      m_end;                                           // +0x08
    };

    __declspec(noinline) Walk GetWalk() { return Walk(this); }
    size_t size() const { return Base::size(); }
    T& operator[](size_t index) { return Base::operator[](index); }
    void Resize(size_t count) { this->resize(count); }
    void Sort() { std::sort(this->begin(), this->end()); }

    ResourceId m_unknown10;                                            // +0x10
};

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
