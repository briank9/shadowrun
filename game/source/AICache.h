// Spare objects that the game keeps for later use, sorted by the number of their file. Only what the files here use.
#pragma once

#include "GameMemory.h"
#include "ResourceId.h"

class Node;
class NodeReferenceBase;

namespace Connect
{
class NodeCache
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    NodeCache();                                                       // 0x00bc1d50
    ~NodeCache();                                                      // 0x00bc1ed0

    virtual void Clear();                                              // 0x00bc1bb0
    // INLINE: 0058c300 ?Vf01@NodeCache@Connect@@UAEXXZ
    virtual void Vf01() {}
    // Whether the object was kept.
    virtual bool Return(Node* object, const ResourceId& id);           // 0x00bc16b0
    // 0 when there is none.
    virtual Node* Take(const ResourceId& id, void* unknown);           // 0x00bc0fc0

private:
    void* m_objects;                                                   // +0x04
    void* m_limits;                                                    // +0x08
};
}

namespace gaia
{
class AI;
class gaiaMission;

class AICache : public Connect::NodeCache
{
public:
    virtual void Clear();                                              // 0x005d6b20

    // Takes an object that is done out of the mission; it is kept for later or deleted. The name is ours.
    void TakeBack(Node* object);                                       // 0x005d71b0
    // An AI from the store, or a new one, that takes part in the mission from now on. The name is ours.
    AI* TakeAI(const ResourceId& id);                                  // 0x005d7700
    // Loads each object of the list of the mission as often as it is needed.
    void Fill(gaiaMission* mission);                                   // 0x005d8560
};
}
