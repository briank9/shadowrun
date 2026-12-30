// One step of a plan of a bot team: named areas of the map with their settings. The class name comes from the exe.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "AreaOfOperation.h"
#include "Array.h"
#include "ClassData.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "ObjectList.h"
#include "SharedWString.h"
#include "TeamId.h"


namespace gaia { class MissCineCoreAI; }

namespace sr
{
// A place for several bots. The exe has two lists of points of different types; the names are ours.
struct DefendPoint
{
    DefendPoint() {}
    operator const Vec3&() const { return *(const Vec3*)this; }
    float x, y, z;
};

// A place for one bot.
struct GuardPoint
{
    GuardPoint() {}
    operator const Vec3&() const { return *(const Vec3*)this; }
    float x, y, z;
};

class interestingAreaOfOp : public Node
{
    friend class teame_ctfAttack;                                      // hands on m_areas itself

public:
    typedef std::vector<DefendPoint, HeapAllocator<DefendPoint> > DefendPoints;
    typedef std::vector<GuardPoint, HeapAllocator<GuardPoint> >   GuardPoints;

    static void RegisterClass();                                       // 0x0085ae30
    static void UnregisterClass();                                     // 0x00859230
    static void* Create(HandlePool pool);                              // 0x0085ad70

    interestingAreaOfOp(ClassData* classData);                         // 0x0085a960
    virtual ~interestingAreaOfOp();                                    // 0x0085aa50
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0085af30
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00859b80
    // INLINE: 0085aa40 ?GetName@interestingAreaOfOp@sr@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }

    // Finds the areas for the names.
    void ResolveAreas(gaia::MissCineCoreAI* ai);                       // 0x0085ab50
    // The average of who is in the areas, as in AreaOfOperation::Holder.
    int GetAverageHolder(TeamId team);                                 // 0x00859fe0
    // Whether the place is in one of the areas.
    bool Contains(const Vec3& place);                                  // 0x0085a0c0

    ObjectList<gaia::AreaOfOperation>& GetAreas() { return m_areas; }
    DefendPoints& GetDefendPoints() { return m_defendPoints; }
    GuardPoints& GetGuardPoints() { return m_guardPoints; }
    // INLINE: 008540b0 ?GetTeam@interestingAreaOfOp@sr@@QBEABUTeamId@@XZ
    const TeamId& GetTeam() const { return m_team; }
    // INLINE: 008540a0 ?GetWeight@interestingAreaOfOp@sr@@QBEMXZ
    float GetWeight() const { return m_weight; }
    // INLINE: 008516d0 ?GetValue@interestingAreaOfOp@sr@@QBEMXZ
    float GetValue() const { return m_value; }
    // INLINE: 008516e0 ?GetUnknown27@interestingAreaOfOp@sr@@QBE_NXZ
    bool GetUnknown27() const { return m_unknown27; }
    // INLINE: 00854080 ?GetUnknown24@interestingAreaOfOp@sr@@QBE_NXZ
    bool GetUnknown24() const { return m_unknown24; }
    // INLINE: 00854090 ?GetUnknown25@interestingAreaOfOp@sr@@QBE_NXZ
    bool GetUnknown25() const { return m_unknown25; }

    static NodeClassData* s_class;                                     // 0x01959750

private:
    Array<SharedWString>              m_areaNames;                     // +0x0c
    TeamId                            m_team;                          // +0x14
    float                             m_weight;                        // +0x18
    float                             m_value;                         // +0x1c
    SharedWString                     m_name;                          // +0x20
    bool                              m_unknown24;                     // +0x24
    bool                              m_unknown25;                     // +0x25
    bool                              m_unknown26;                     // +0x26
    bool                              m_unknown27;                     // +0x27
    DefendPoints                      m_defendPoints;                  // +0x28
    GuardPoints                       m_guardPoints;                   // +0x38
    ObjectList<gaia::AreaOfOperation> m_areas;                         // +0x48
};
}
