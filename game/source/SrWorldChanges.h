// What the server tells the other machines about the players. Only the constructors that the players use; the classes come when their
// file is built.
#pragma once

#include "GameMemory.h"
#include "TeamId.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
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
}
