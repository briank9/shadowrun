// What an AI remembers: notes about places and objects.
#pragma once

#include "GameMath.h"
#include "HeapAllocator.h"
#include <vector>

namespace gaia
{
class AI;
class Threat;

class AIBlackboard
{
public:
    // What it knows of one thing: the kind stands for the list that holds it.
    struct Note
    {
        static void* operator new(unsigned int size)
        {
            void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
            if (block == 0)
                throw std::bad_alloc();
            return block;
        }
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        Note(int kind, double time);                                   // 0x005f80a0
        void SetTime(double time) { m_time = time; }
        void Set(Threat* threat, const Vec3& place, int unknown);      // 0x005f7eb0
        bool IsAbout(unsigned short objectId, const Vec3& place, int unknown) const
        {
            return m_objectId == objectId && m_place.x == place.x && m_place.y == place.y && m_place.z == place.z && m_unknown28 == unknown;
        }

        double         m_time;                                         // +0x00  when it was made or added again
        double         m_expiry;                                       // +0x08  when it goes away; 0: never
        Note*          m_next;                                         // +0x10  of the same kind
        int            m_kind;                                         // +0x14
        unsigned short m_objectId;                                     // +0x18  0: about no object
        Vec3           m_place;                                        // +0x1c
        int            m_unknown28;                                    // +0x28
    };
    typedef std::vector<Note*, HeapAllocator<Note*> > Notes;

    AIBlackboard(AI* owner);                                           // 0x005f8740
    virtual Note* CreateNote(int kind);                                // 0x005f8390
    virtual Note* Get(int kind, int i);                                // 0x005f8ab0
    virtual Note* Find(int kind, Threat* threat, const Vec3* place, int unknown);   // 0x005f8bc0
    virtual ~AIBlackboard();                                           // 0x005f8760
    // duration: how long it lasts, 0 for ever.
    virtual void Add(int kind, double duration, Threat* threat, const Vec3* place, int unknown);   // 0x005f7ef0
    virtual void RemoveNote(Note* note);                               // 0x005f7fb0
    virtual void Remove(int kind, unsigned short objectId, const Vec3* place, int unknown);   // 0x005f8c70
    virtual int Count(int kind);                                       // 0x005f8af0
    virtual void RemoveAll(int kind);                                  // 0x005f8b30  -1 for all kinds
    virtual void RemoveExpired();                                      // 0x005f7fe0

private:
    // Makes sure that there is a list for the kind.
    void PrepareKind(int kind) { m_firstNotes.resize(kind + 1, 0); }

    AI*   m_owner;                                                     // +0x04
    Notes m_firstNotes;                                                // +0x08  the first note of each kind
};
}
