// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ParticleStore.cpp - the name is ours, the exe does not give the original one away.
// Holds the particles of all effects with very many of them. The functions are at 0x006b2590-0x006b3bbc in the exe.
#include "ParticleStore.h"
#include "Application.h"
#include "HighCapacity.h"
#include <algorithm>

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);

namespace PixelStorm
{
inline ParticleStore::DrawnList::DrawnList() : m_count(0), m_minCapacity(0) {}
inline ParticleStore::DrawnList::Entries::Entries() : m_data(0), m_size(0) {}
inline ParticleStore::DrawnList::Entries::~Entries()
{
    if (m_data)
        delete[] m_data;
}
__forceinline void ParticleStore::DrawnList::SetCapacity(int capacity)
{
    if (m_count > capacity)
        m_count = capacity;
    if (m_entries.m_size > capacity)
        m_entries.Resize(capacity, capacity);
    m_minCapacity = capacity;
}
__forceinline void ParticleStore::DrawnList::Entries::Resize(int size, int numToKeep)
{
    if (size == m_size)
        return;
    if (size > 0)
    {
        HighCapacityComponent** data = new ((HeapReference&)g_colorTableHeap) HighCapacityComponent*[size];
        if (m_data)
        {
            int i = numToKeep < m_size ? numToKeep : m_size;
            while (i)
            {
                --i;
                data[i] = m_data[i];
            }
            delete[] m_data;
        }
        m_data = data;
    }
    else
    {
        delete[] m_data;
        m_data = 0;
    }
    m_size = size;
}

inline ParticleStore::Lock::Lock() { InitializeCriticalSection(m_section); }
inline ParticleStore::Lock::~Lock() { DeleteCriticalSection(m_section); }
inline ParticleStore::LockGuard::LockGuard(Lock* lock) : m_lock(lock) { EnterCriticalSection(lock); }
inline ParticleStore::LockGuard::~LockGuard() { LeaveCriticalSection(m_lock); }

__forceinline void ParticleStore::FreeAll(Rooms& rooms)
{
    for (Rooms::iterator i = rooms.begin(); i != rooms.end(); ++i)
    {
        Room* room = *i;
        Mem_FreeOrRelease(room->m_particles, g_colorTableHeap);
        Mem_FreeOrRelease(room->m_states, g_colorTableHeap);
        Mem_FreeOrRelease(room, g_colorTableHeap);
    }
    rooms.clear();
}

// Frees the room of all components, used or not.
// FUNCTION: 006b2a00 ?Clear@ParticleStore@PixelStorm@@QAEXXZ
void ParticleStore::Clear()
{
    LockGuard guard(&m_lock);
    FreeAll(m_freeRooms);
    FreeAll(m_usedRooms);
}

// FUNCTION: 006b2b10 ?HasParticles@ParticleStore@PixelStorm@@QAE_NH@Z
bool ParticleStore::HasParticles(int step)
{
    bool result = false;
    if (m_components.size() == 0)
        return false;
    if (g_application->GetUnknownE0())
        return false;
    EnterCriticalSection(&m_lock);
    for (Components::iterator i = m_components.begin(); i != m_components.end(); ++i)
    {
        HighCapacityComponent* component = *i;
        if (component && component->m_hasStarted && component->m_renderer->m_unknown12C == step)
        {
            result = true;
            break;
        }
    }
    LeaveCriticalSection(&m_lock);
    return result;
}

// Left out: Draw (0x006b2ba0) - in matched/ two filler constructs stand in it

// FUNCTION: 006b3660 ??0ParticleStore@PixelStorm@@QAE@XZ
ParticleStore::ParticleStore()
{
    m_drawn.SetCapacity(0x200);
    m_lastTime = 0.0;
}

// FUNCTION: 006b3770 ??1ParticleStore@PixelStorm@@QAE@XZ
ParticleStore::~ParticleStore() {}

// Takes a free room for the same number of particles or makes a new one, and gives it to the component.
// FUNCTION: 006b3800 ?Add@ParticleStore@PixelStorm@@QAEXPAVHighCapacityComponent@2@@Z
void ParticleStore::Add(HighCapacityComponent* component)
{
    LockGuard guard(&m_lock);
    Room* room = 0;
    for (Rooms::iterator i = m_freeRooms.begin(); i != m_freeRooms.end(); ++i)
    {
        if ((*i)->m_numParticles == component->m_numParticles)
        {
            room = *i;
            m_freeRooms.erase(i);
            break;
        }
    }
    if (!room)
    {
        room = (Room*)Mem_AllocWithTlsHeap(sizeof(Room), g_colorTableHeap);
        room->m_numParticles = component->m_numParticles;
        room->m_particles = (HighCapacityParticle*)Mem_AllocWithTlsHeap(component->m_numParticles * sizeof(HighCapacityParticle), g_colorTableHeap);
        room->m_states = (HighCapacityParticleState*)Mem_AllocWithTlsHeap(component->m_numParticles * sizeof(HighCapacityParticleState), g_colorTableHeap);
        memset(room->m_particles, 0, component->m_numParticles * sizeof(HighCapacityParticle));
        memset(room->m_states, 0, component->m_numParticles * sizeof(HighCapacityParticleState));
    }
    HighCapacityParticle* particle = room->m_particles;
    HighCapacityParticleState* state = room->m_states;
    component->m_nextFree = component->m_oldest = particle;
    for (int i = 0; i < component->m_numParticles; ++i, ++particle, ++state)
    {
        particle->m_startTime = particle->m_lifetime = 0.0f;
        particle->m_random = 0.0f;
        state->m_firstColor = 0;
        state->m_inverseLifetime = 100.0f;
        state->m_isAlive = false;
    }
    component->m_particles = room->m_particles;
    component->m_particlesEnd = room->m_particles + component->m_numParticles;
    component->m_states = room->m_states;
    m_usedRooms.push_back(room);
    m_components.push_back(component);
}

// Takes the component off the list and keeps its room for the next one.
// FUNCTION: 006b3a20 ?Remove@ParticleStore@PixelStorm@@QAEXPAVHighCapacityComponent@2@@Z
void ParticleStore::Remove(HighCapacityComponent* component)
{
    LockGuard guard(&m_lock);
    int count = std::count(m_components.begin(), m_components.end(), component);
    if (count == 0)
        return;
    for (Rooms::iterator i = m_usedRooms.begin(); i != m_usedRooms.end(); ++i)
    {
        if ((*i)->m_particles == component->m_particles)
        {
            Room* room = *i;
            m_usedRooms.erase(i);
            m_freeRooms.push_back(room);
            break;
        }
    }
    m_components.remove(component);
}
}
// INLINE: 006b2540 ??E?$_Iterator@$0A@@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@QAE?AV012@H@Z
// INLINE: 006b2650 ?begin@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 006b2660 ?end@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 006b2670 ?begin@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 006b2680 ?end@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 006b2690 ??0DrawnList@ParticleStore@PixelStorm@@QAE@XZ
// INLINE: 006b26a0 ??D?$_Const_iterator@$0A@@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@QBEABQAURoom@ParticleStore@PixelStorm@@XZ
// INLINE: 006b26b0 ??E?$_Iterator@$0A@@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QAE?AV012@H@Z
// INLINE: 006b26e0 ?erase@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 006b2720 ?_Buynode@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@IAEPAU_Node@?$_List_nod@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@2@XZ
// INLINE: 006b2770 ?_Tidy@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@IAEXXZ
// INLINE: 006b2790 ?_Buynode@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@IAEPAU_Node@?$_List_nod@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@2@XZ
// INLINE: 006b27e0 ?_Buynode@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@IAEPAU_Node@?$_List_nod@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@2@PAU342@0ABQAVHighCapacityComponent@PixelStorm@@@Z
// INLINE: 006b2850 ?_Incsize@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@IAEXI@Z
// INLINE: 006b28f0 ?_Buynode@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@IAEPAU_Node@?$_List_nod@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@2@PAU342@0ABQAURoom@ParticleStore@PixelStorm@@@Z
// INLINE: 006b2960 ?_Incsize@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@IAEXI@Z
// INLINE: 006b3410 ?remove@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QAEXABQAVHighCapacityComponent@PixelStorm@@@Z
// INLINE: 006b3460 ?erase@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 006b34c0 ?_Insert@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVHighCapacityComponent@PixelStorm@@@Z
// INLINE: 006b3510 ?_Insert@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAURoom@ParticleStore@PixelStorm@@@Z
// INLINE: 006b3560 ??0?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QAE@XZ
// INLINE: 006b3580 ??1?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QAE@XZ
// INLINE: 006b35a0 ?push_back@?$list@PAVHighCapacityComponent@PixelStorm@@V?$HeapAllocator@PAVHighCapacityComponent@PixelStorm@@@@@std@@QAEXABQAVHighCapacityComponent@PixelStorm@@@Z
// INLINE: 006b35e0 ??0?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@QAE@XZ
// INLINE: 006b3600 ?_Tidy@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@IAEXXZ
// INLINE: 006b3620 ?push_back@?$list@PAURoom@ParticleStore@PixelStorm@@V?$HeapAllocator@PAURoom@ParticleStore@PixelStorm@@@@@std@@QAEXABQAURoom@ParticleStore@PixelStorm@@@Z
// INLINE: 006b3b60 ?HasEnd@BakedComponent@PixelStorm@@QBE_NXZ
// INLINE: 006b3b70 ?IsLooping@BakedComponent@PixelStorm@@QBE_NXZ
