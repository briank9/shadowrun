// An area of the map that the scripts and the AI know by name. It is made of boxes.
#pragma once

#include "DisplayString.h"
#include "GaiaHeap.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "OrientedBox.h"
#include "SharedWString.h"
#include "TeamId.h"
#include <vector>

namespace gaia
{
class AreaOfOperation : public Node
{
public:
    typedef OrientedBox Box;
    typedef std::vector<Box*, HeapAllocator<Box*> > Boxes;
    typedef std::vector<ObjectHandle<AreaOfOperation>, GaiaAllocator<ObjectHandle<AreaOfOperation> > > Areas;

    // Who is in an area, seen from one team.
    enum Holder
    {
        kHolderEnemies,                                                // or many of them and at most two friends
        kHolderBoth,
        kHolderNobody,
        kHolderFriends
    };

    struct Neighbour
    {
        Neighbour& operator=(const Neighbour& other)
        {
            m_area = other.m_area;
            m_damping1 = other.m_damping1;
            m_damping2 = other.m_damping2;
            return *this;
        }

        ObjectHandle<AreaOfOperation> m_area;                          // +0x00
        float                         m_damping1;                      // +0x04  how much the sounds are weakened on the way
        float                         m_damping2;                      // +0x08
    };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x005a1320
    // Looks up the areas that the others name as their neighbours. There are eight lists.
    static void LinkAreas(Areas* lists);

    AreaOfOperation(ClassData* classData);
    virtual ~AreaOfOperation();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 005a0e90 ?GetName@AreaOfOperation@gaia@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }

    // The teams of the characters that are in the area.
    void ClearTeams();
    void AddTeam(const TeamId& team);
    Holder GetHolder(const TeamId& team);

    // The margin is added around the boxes of the area. The name is a guess.
    bool Contains(const Vec3& position, float margin);
    static bool BoxesContain(const Boxes& boxes, const Vec3& position, float margin);
    // Half a metre in from the edge.
    Vec3 GetNearestPoint(const Vec3& position) const;
    // The middle of the first box when none is set.
    Vec3 GetMainPoint();
    Vec3 GetFirstCenter();                                             // of the first box
    // The largest x, y and z of the half sizes of the boxes.
    Vec3 GetLargestExtent();
    void Clear();
    void AddBox(const Box& box);                                       // 0x005c4160, in MoverAI.cpp
    Boxes& GetBoxes() { return m_boxes; }
    // INLINE: 005c16d0 ?GetNumBoxes@AreaOfOperation@gaia@@QBEHXZ
    int GetNumBoxes() const { return m_boxes.size(); }
    // The name without that of the mission in front.
    // INLINE: 0058c340 ?GetScriptName@AreaOfOperation@gaia@@QBEABVSharedWString@@XZ
    const SharedWString& GetScriptName() const { return m_scriptName; }

    // What the player reads.
    const DisplayString& GetDisplayName() const { return m_text; }

    // INLINE: 0058c350 ?GetKind@AreaOfOperation@gaia@@QBEHXZ
    int GetKind() const { return m_kind; }
    // For the sound areas.
    // INLINE: 0058c360 ?GetSoundName@AreaOfOperation@gaia@@QBEABVSharedWString@@XZ
    const SharedWString& GetSoundName() const { return m_soundName; }
    // INLINE: 0058c370 ?GetSoundSettings@AreaOfOperation@gaia@@QBEABVSharedWString@@XZ
    const SharedWString& GetSoundSettings() const { return m_soundSettings; }
    const SharedWString& GetCalloutSound() const { return m_unknown14; }
    const DisplayString& GetDisplayText() const { return m_text; }
    int GetNumNeighbours() const { return m_neighbours.GetSize(); }
    const Neighbour& GetNeighbour(int i) const { return m_neighbours[i]; }

    static NodeClassData* s_class;                                     // 0x01279cbc

private:
    enum { kMaxTeams = 20 };

    struct Entry
    {
        Entry() {}
        Entry(const Entry& other) : m_unknown00(other.m_unknown00), m_unknown08(other.m_unknown08) {}

        ResourceId m_unknown00;                                        // +0x00
        float      m_unknown08;                                        // +0x08
    };

    typedef std::vector<Entry, HeapAllocator<Entry> > Entries;

    SharedWString         m_scriptName;                                // +0x0c
    SharedWString         m_name;                                      // +0x10
    SharedWString         m_unknown14;                                 // +0x14
    Array<ResourceId>     m_textTable;                                 // +0x18
    DisplayString         m_text;                                      // +0x20
    int                   m_kind;                                      // +0x24
    Vec3                  m_mainPoint;                                 // +0x28
    TeamId                m_teams[kMaxTeams];                          // +0x34  0xff for none
    Boxes                 m_boxes;                                     // +0x84
    int                   m_unknown94;                                 // +0x94
    int                   m_unknown98;                                 // +0x98
    SharedWString         m_soundName;                                 // +0x9c
    SharedWString         m_soundSettings;                             // +0xa0
    Array<SharedWString>  m_neighbourNames;                            // +0xa4
    Array<Neighbour>      m_neighbours;                                // +0xac
    ResourceId            m_unknownB8;                                 // +0xb8
    Entries               m_entries;                                   // +0xc0
    int                   m_unknownD0;                                 // +0xd0
    int                   m_unknownD4;                                 // +0xd4
};
}
