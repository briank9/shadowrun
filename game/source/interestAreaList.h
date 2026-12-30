// A plan of a bot team: a list of steps, each with areas of the map. The class name comes from the exe.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "ClassData.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "SharedWString.h"
#include "TeamId.h"

namespace gaia { class MissCineCoreAI; }

namespace sr
{
class interestingAreaOfOp;

class interestAreaList : public Node
{
public:
    typedef std::vector<interestingAreaOfOp*, HeapAllocator<interestingAreaOfOp*> > Steps;

    static void RegisterClass();                                       // 0x00858f90
    static void UnregisterClass();                                     // 0x00858c30
    static void* Create(HandlePool pool);                              // 0x00858f60

    interestAreaList(ClassData* classData);                            // 0x00858e70
    virtual ~interestAreaList();                                       // 0x00858d80
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00859090
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00858c60
    // INLINE: 00858e60 ?GetName@interestAreaList@sr@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }

    // Finds the areas for the names in all steps.
    void ResolveAreas(gaia::MissCineCoreAI* ai);                       // 0x00858d50

    // INLINE: 0084fa10 ?GetSteps@interestAreaList@sr@@QAEAAV?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@XZ
    Steps& GetSteps() { return m_steps; }
    // INLINE: 008540f0 ?GetTeam@interestAreaList@sr@@QBEABUTeamId@@XZ
    const TeamId& GetTeam() const { return m_team; }
    // INLINE: 008540e0 ?GetWeight@interestAreaList@sr@@QBEMXZ
    float GetWeight() const { return m_weight; }
    // INLINE: 008540d0 ?GetUnknown14@interestAreaList@sr@@QBE_NXZ
    bool GetUnknown14() const { return m_unknown14; }
    // INLINE: 00854100 ?GetMaxBots@interestAreaList@sr@@QBEHXZ
    int GetMaxBots() const { return m_maxBots; }
    int GetMinBots() const { return m_minBots; }
    float GetBotShare() const { return m_botShare; }
    // INLINE: 008541e0 ?GetGroup@interestAreaList@sr@@QBEHXZ
    int GetGroup() const { return m_group; }

    static NodeClassData* s_class;                                     // 0x0195974c

private:
    TeamId        m_team;                                              // +0x0c
    float         m_weight;                                            // +0x10  for the choice by chance
    bool          m_unknown14;                                         // +0x14
    int           m_minBots;                                           // +0x18  how many bots shall take part: a share of the team
    int           m_maxBots;                                           // +0x1c  between two limits
    float         m_botShare;                                          // +0x20
    int           m_group;                                             // +0x24  plans of one group fit together; -1 fits to all
    Steps         m_steps;                                             // +0x28
    SharedWString m_name;                                              // +0x38
};
}
