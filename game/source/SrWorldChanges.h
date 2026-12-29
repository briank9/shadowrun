// What the server tells the other machines about the players. Only the constructors that the players use; the classes come when their
// file is built.
#pragma once

#include "Array.h"
#include "GameMemory.h"
#include "ResourceId.h"
#include "TeamId.h"

struct Vec3;
namespace Adept { class Entity; }

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
class Biped;
class srPlayer;

class WorldChange
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

private:
    void* m_vtable;                                                    // +0x00
};

// The changes that need no more than 160 bytes; the exe has one operator new for all of them. The name is a guess.
class SmallWorldChange : public WorldChange
{
public:
    static void* operator new(unsigned int size);                      // 0x0071e4a0
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
};

class BipedBleedOutChange : public SmallWorldChange
{
public:
    // The two effects are for the start. The reason: 1 the one who brought him back let go of him, 2 a hit.
    BipedBleedOutChange(Biped* character, bool isBleeding, bool isOwnerDead, ResourceId effect1, ResourceId effect2, int reason);   // 0x00948650

private:
    int m_unknown04[9];                                                // +0x04
};

class BipedResurrectionChange : public SmallWorldChange
{
public:
    // The characters by their places in the table of handles; hold is the number under which the caster holds back essence.
    BipedResurrectionChange(Biped* caster, Array<unsigned short>& characters, int hold, int cost);   // 0x0094aea0

private:
    int m_unknown04[7];                                                // +0x04
};

// The seal of a minion: the effect that shows what it hunts or guards.
class MinionSealChange : public WorldChange
{
public:
    // The target may be 0; then the seal lies on the ground.
    MinionSealChange(Biped* magician, Biped* minion, Adept::Entity* target, const Vec3& place);   // 0x00948a20

private:
    int m_unknown04[7];                                                // +0x04
};

class PlayerBindBipedChange : public WorldChange
{
public:
    // The player steers the character from now on. The two marks go on to srPlayer::BindCharacter and the like; the second one is not known.
    PlayerBindBipedChange(srPlayer* player, Adept::Entity* character, bool isNew, bool unknown);   // 0x0094c5e0

private:
    int m_unknown04[31];                                               // +0x04
};

class PlayerRemovedChange : public WorldChange
{
public:
    PlayerRemovedChange(srPlayer* player);                             // 0x00948e80

private:
    int m_unknown04[23];                                               // +0x04
};

class PlayerAbandonedChange : public WorldChange
{
public:
    PlayerAbandonedChange(srPlayer* player);                           // 0x00948dd0

private:
    int m_unknown04[23];                                               // +0x04
};

class PlayerAddedChange : public WorldChange
{
public:
    PlayerAddedChange(srPlayer* player);                               // 0x00948b90

private:
    int m_unknown04[89];                                               // +0x04
};

class PlayerAlignmentChange : public WorldChange
{
public:
    PlayerAlignmentChange(srPlayer* player, TeamId team);              // 0x00948e20

private:
    int m_unknown04[25];                                               // +0x04
};

class PlayerSpectatorChange : public WorldChange
{
public:
    PlayerSpectatorChange(srPlayer* player, bool isSpectator);         // 0x00949b30

private:
    int m_unknown04[25];                                               // +0x04
};

class BotCharacterChange : public WorldChange
{
public:
    BotCharacterChange(srPlayer* player, Adept::Entity* character, int unknown1, int unknown2);   // 0x0094c5e0

private:
    int m_unknown04[31];                                               // +0x04
};
}
