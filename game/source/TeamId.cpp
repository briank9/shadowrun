// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TeamId.cpp - the name is ours, the exe does not give the original one away.
// The numbers of the teams and how the teams stand to each other. The functions are at 0x004e8df0-0x004ea8e7 in the exe.
#include "TeamId.h"
#include "Entity.h"
#include "Stream.h"
#include "LookupMap.h"

// The key is the number of the first team times 256 plus the number of the second.
typedef LookupMap<int, TeamRelation> TeamRelations;
static TeamRelations* s_relations;                                     // 0x01279070

// FUNCTION: 004e8df0 ??0TeamId@@QAE@I@Z
TeamId::TeamId(unsigned value) { m_value = value; }

// Returns whether one of two team numbers is 0xfe, the value for no team.
// FUNCTION: 004e8e00 ?IsNeutralByNumber@TeamId@@QBEHABU1@@Z
int TeamId::IsNeutralByNumber(const TeamId& other) const { return other.m_value == kNoTeam || m_value == kNoTeam; }

// Returns whether two teams differ as enemies: 0xfc is the enemy of all, 0xfd and 0xfe are the enemy of nobody.
// FUNCTION: 004e8e30 ?IsEnemyByNumber@TeamId@@QBE_NABU1@@Z
bool TeamId::IsEnemyByNumber(const TeamId& other) const
{
    if (other.m_value == kEnemyOfAll || m_value == kEnemyOfAll)
        return true;
    if (other.m_value == kAllyOfAll || m_value == kAllyOfAll)
        return false;
    if (other.m_value == kNoTeam || m_value == kNoTeam)
        return false;
    return other.m_value != m_value;
}

// Returns whether two teams are allied: 0xfc and 0xfe have no allies, 0xfd is allied with all others, else the numbers must be equal.
// FUNCTION: 004e8e80 ?IsAllyByNumber@TeamId@@QBE_NABU1@@Z
bool TeamId::IsAllyByNumber(const TeamId& other) const
{
    if (other.m_value == kEnemyOfAll || m_value == kEnemyOfAll)
        return false;
    if (other.m_value == kAllyOfAll || m_value == kAllyOfAll)
        return true;
    if (other.m_value == kNoTeam || m_value == kNoTeam)
        return false;
    return other.m_value == m_value;
}

// Returns whether a team number is 0xfe, the value for no team.
// FUNCTION: 004e8ed0 ?IsNoTeam@TeamId@@QBE_NXZ
bool TeamId::IsNoTeam() const { return m_value == kNoTeam; }

namespace IO
{
// Reads 4 bytes from a stream into a value and returns the stream.
// FUNCTION: 004e9230 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUTeamId@@@Z
Stream* ReadValue(Stream* stream, TeamId& value)
{
    unsigned number;
    stream->ReadBytes(&number, sizeof(number));
    value.m_value = number;
    return stream;
}

// Writes 4 bytes to a stream (virtual function 7 of the stream); they are the second argument itself.
// FUNCTION: 004e9260 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUTeamId@@@Z
Stream* WriteValue(Stream* stream, const TeamId& value)
{
    unsigned number = value.m_value;
    return stream->WriteBytes(&number, sizeof(number));
}
}

// Checks whether two teams are neutral to each other.
// FUNCTION: 004e9ec0 ?IsNeutral@TeamId@@QBE_NABU1@@Z
bool TeamId::IsNeutral(const TeamId& other) const
{
    // The cast lets cl work with the address that Find returns, as in the exe.
    const TeamRelations::Result& result = (TeamRelations::Result&)s_relations->Find((m_value << 8) + other.m_value);
    if (!result.IsFound())
    {
        if (other.m_value == kNoTeam || m_value == kNoTeam)
            return true;
        return false;
    }
    if (result.GetValue() != kRelationNeutral)
        return false;
    return true;
}

// FUNCTION: 004e9f30 ?IsEnemy@TeamId@@QBE_NABU1@@Z
bool TeamId::IsEnemy(const TeamId& other) const
{
    // The cast lets cl work with the address that Find returns, as in the exe.
    const TeamRelations::Result& result = (TeamRelations::Result&)s_relations->Find((m_value << 8) + other.m_value);
    if (!result.IsFound())
        return IsEnemyByNumber(other);
    if (result.GetValue() != kRelationEnemy)
        return false;
    return true;
}

// FUNCTION: 004e9f90 ?IsAlly@TeamId@@QBE_NABU1@@Z
bool TeamId::IsAlly(const TeamId& other) const
{
    // The cast lets cl work with the address that Find returns, as in the exe.
    const TeamRelations::Result& result = (TeamRelations::Result&)s_relations->Find((m_value << 8) + other.m_value);
    if (!result.IsFound())
        return IsAllyByNumber(other);
    if (result.GetValue() != kRelationAlly)
        return false;
    return true;
}

// Checks whether an object is neutral to a team.
// FUNCTION: 004e9ff0 ?IsNeutral@TeamId@@QBE_NABV?$ObjectHandle@VEntity@Adept@@@@@Z
bool TeamId::IsNeutral(const ObjectHandle<Adept::Entity>& object) const { return IsNeutral(object.LookUp()->GetTeam()); }

// Checks whether an object is an enemy of a team.
// FUNCTION: 004ea060 ?IsEnemy@TeamId@@QBE_NABV?$ObjectHandle@VEntity@Adept@@@@@Z
bool TeamId::IsEnemy(const ObjectHandle<Adept::Entity>& object) const { return IsEnemy(object.LookUp()->GetTeam()); }

// Checks whether an object is a friend of a team.
// FUNCTION: 004ea0d0 ?IsAlly@TeamId@@QBE_NABV?$ObjectHandle@VEntity@Adept@@@@@Z
bool TeamId::IsAlly(const ObjectHandle<Adept::Entity>& object) const { return IsAlly(object.LookUp()->GetTeam()); }

// Returns how two teams stand to each other: neutral, enemy or friend.
// FUNCTION: 004ea140 ?GetRelation@TeamId@@QBE?AW4TeamRelation@@ABU1@@Z
TeamRelation TeamId::GetRelation(const TeamId& other) const
{
    TeamRelation relation;
    if (s_relations->Find((m_value << 8) + other.m_value).GetValue(relation))
        return relation;
    if (IsNeutralByNumber(other))
        return kRelationNeutral;
    return IsEnemyByNumber(other) ? kRelationEnemy : kRelationAlly;
}

// Returns how an object stands to a team: neutral, enemy or friend.
// FUNCTION: 004ea1c0 ?GetRelation@TeamId@@QBE?AW4TeamRelation@@ABV?$ObjectHandle@VEntity@Adept@@@@@Z
TeamRelation TeamId::GetRelation(const ObjectHandle<Adept::Entity>& object) const { return GetRelation(object.LookUp()->GetTeam()); }

// Returns how two teams, given by their numbers, stand to each other.
// FUNCTION: 004ea230 ?GetTeamRelation@@YA?AW4TeamRelation@@HH@Z
TeamRelation GetTeamRelation(int team, int otherTeam)
{
    TeamRelation relation;
    if (s_relations->Find((team << 8) + otherTeam).GetValue(relation))
        return relation;
    TeamId first(team);
    if (first.IsNeutralByNumber(otherTeam))
        return kRelationNeutral;
    return first.IsEnemyByNumber(otherTeam) ? kRelationEnemy : kRelationAlly;
}

// Forgets all relations between teams that were set one by one, so that only the usual ones count.
// FUNCTION: 004ea2b0 ?ClearTeamRelations@@YAXXZ
void ClearTeamRelations() { s_relations->clear(); }

// Removes the entry for a pair of teams from the table of team relations.
// FUNCTION: 004ea440 ?RemoveTeamRelation@@YAXHH@Z
void RemoveTeamRelation(int team, int otherTeam) { s_relations->Remove((team << 8) + otherTeam); }

// Creates the table of the relations between teams.
// FUNCTION: 004ea740 ?CreateTeamRelations@@YAXXZ
void CreateTeamRelations() { s_relations = new (g_adeptHeapReference) TeamRelations; }

// Frees the table of the relations between teams.
// FUNCTION: 004ea830 ?DeleteTeamRelations@@YAXXZ
void DeleteTeamRelations()
{
    delete s_relations;
    s_relations = 0;
}

// Sets how two teams stand to each other in the table of team relations.
// FUNCTION: 004ea890 ?SetTeamRelation@@YAXHHH@Z
void SetTeamRelation(int team, int otherTeam, int relation) { s_relations->Set((team << 8) + otherTeam, (TeamRelation)relation); }

// Sets the entry of a key in the table of team relations.
// FUNCTION: 004ea8c0 ?SetRelation@TeamId@@QBEXABU1@W4TeamRelation@@@Z
void TeamId::SetRelation(const TeamId& other, TeamRelation relation) const { s_relations->Set((m_value << 8) + other.m_value, relation); }

// The exe has one copy of these functions of the C++ library for each type of map. Which of the very short ones is which
// is partly a guess: several of them have the same code.
// INLINE: 004e8ef0 ??1Result@?$LookupMap@HW4TeamRelation@@@@QAE@XZ
// INLINE: 004e8f00 ??8const_iterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004e8f80 ??0?$pair@$$CBHW4TeamRelation@@@std@@QAE@ABHABW4TeamRelation@@@Z
// INLINE: 004e8fa0 ?_Color@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004e8fb0 ?_Isnil@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004e8fc0 ?_Left@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004e8fd0 ?_Parent@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004e8fe0 ?_Right@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004e8ff0 ?_Myval@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBHW4TeamRelation@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004e9000 ?size@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004e9010 ?_Max@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004e9030 ?_Min@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004e9050 ?_Kfn@?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@SAABHABU?$pair@$$CBHW4TeamRelation@@@2@@Z
// INLINE: 004e9070 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004e9080 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004e90a0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004e90c0 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 004e90e0 ?max_size@?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@QBEIXZ
// INLINE: 004e90f0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004e9150 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004e91a0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHW4TeamRelation@@@2@D@Z
// INLINE: 004e91f0 ??0?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@QAE@ABV0@@Z
// INLINE: 004e9200 ??0?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@QAE@U?$less@H@1@@Z
// INLINE: 004e9280 ?IsAtEnd@Result@?$LookupMap@HW4TeamRelation@@@@QBE_NXZ
// INLINE: 004e92b0 ?_Key@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@KAABHPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004e92d0 ?_Rmost@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004e92e0 ?_Root@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004e9300 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBHW4TeamRelation@@@2@XZ
// INLINE: 004e9310 ?begin@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004e9320 ?_Lbound@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@ABH@Z
// INLINE: 004e9350 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004e93a0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004e9410 ?max_size@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004e9420 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004e9430 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004e9440 ??0?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@H@1@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@Z
// INLINE: 004e9450 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 004e94e0 ??Diterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QBEAAU?$pair@$$CBHW4TeamRelation@@@2@XZ
// INLINE: 004e9500 ?lower_bound@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 004e9530 ?_Erase@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004e9570 ??Eiterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004e9580 ??Fiterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004e9590 ??0?$_Tree_ptr@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@H@1@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@Z
// INLINE: 004e95a0 ??Eiterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 004e95c0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004e9640 ?IsAtEnd@Iterator@?$LookupMap@HW4TeamRelation@@@@QBE_NXZ
// INLINE: 004e9650 ?clear@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004e9680 ?find@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 004e96f0 ??0Result@?$LookupMap@HW4TeamRelation@@@@QAE@PAV?$map@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@std@@ABH@Z
// INLINE: 004e9740 ?erase@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004e99f0 ?erase@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 004e9ab0 ??0?$_Tree_val@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@H@1@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@Z
// INLINE: 004e9ac0 ?_Buynode@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004e9b30 ?_Buynode@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHW4TeamRelation@@@2@D@Z
// INLINE: 004e9bd0 ?Find@?$LookupMap@HW4TeamRelation@@@@QAE?AVResult@1@ABH@Z
// INLINE: 004e9c10 ??0Iterator@?$LookupMap@HW4TeamRelation@@@@QAE@PAV?$map@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@std@@ABH@Z
// INLINE: 004e9c40 ?Erase@Iterator@?$LookupMap@HW4TeamRelation@@@@QAEXXZ
// INLINE: 004e9c60 ?_Tidy@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004e9ca0 ?_Init@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004e9cd0 ?_Insert@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHW4TeamRelation@@@2@@Z
// INLINE: 004ea310 ??1?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004ea350 ??0?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@H@1@ABV?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@Z
// INLINE: 004ea380 ?insert@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBHW4TeamRelation@@@2@@Z
// INLINE: 004ea480 ??1?$map@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@std@@QAE@XZ
// INLINE: 004ea4c0 ??0?$map@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@std@@QAE@XZ
// INLINE: 004ea4f0 ?insert@?$_Tree@V?$_Tmap_traits@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBHW4TeamRelation@@@2@@Z
// INLINE: 004ea660 ??0?$LookupMap@HW4TeamRelation@@@@QAE@XZ
// INLINE: 004ea690 ??1?$LookupMap@HW4TeamRelation@@@@QAE@XZ
// INLINE: 004ea6d0 ??A?$map@HW4TeamRelation@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHW4TeamRelation@@@std@@@@@std@@QAEAAW4TeamRelation@@ABH@Z
// INLINE: 004ea7c0 ??_G?$LookupMap@HW4TeamRelation@@@@QAEPAXI@Z
// INLINE: 004ea810 ?Set@?$LookupMap@HW4TeamRelation@@@@QAEXABHABW4TeamRelation@@@Z
// INSTANTIATE: template class LookupMap<int, TeamRelation>;
// INSTANTIATE: template class std::map<int, TeamRelation, std::less<int>, HeapAllocator<std::pair<const int, TeamRelation> > >;
