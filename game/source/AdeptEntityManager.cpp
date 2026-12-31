// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptEntityManager.cpp - the name comes from the class name Adept::EntityManager.
// All objects of the game, their steps and the orders for new ones. The functions are at 0x004eaa80-0x004ee152 in the exe.
#include "AdeptEntityManager.h"
#include "AdeptCell.h"
#include "AdeptGameType.h"
#include "AdeptPlayer.h"
#include "AdeptWorldModel.h"
#include "Clock.h"
#include "Color.h"
#include "DecalQueue.h"
#include "ElementalLightManager.h"
#include "Entity.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "LockHolder.h"
#include "OrderForm.h"
#include "ReceiverMessage.h"
#include "World.h"
#include "WorkQueue.h"

extern "C" __declspec(dllimport) void __cdecl qsort(void* base, unsigned int count, unsigned int size,
                                                    int (__cdecl* compare)(const void* a, const void* b));

// The clock of Windows, see Clock.cpp. The names are ours.
__int64 ReadCounter();                                                 // 0x00671b90
double  GetCounterSeconds(const __int64* counter);                     // 0x00671bd0

void ReleaseTestedNodes();                                             // 0x006ae7b0  empties the list at 0x01941a34

inline double GetCounterTime()
{
    __int64 counter = ReadCounter();
    return GetCounterSeconds(&counter);
}

namespace Adept
{
// For FinishObjects: when the step of an object can be finished.
struct StepOrder
{
    EntityStep* m_step;                                                // +0x00
    int         m_priority;                                            // +0x04  0: nothing to do
    EntityStep* m_leader;                                              // +0x08  has to be finished first, or 0
};
static ArrayList<StepOrder>* s_stepOrders;                             // 0x01279078
}
Adept::EntityManager* g_entityManager;                                 // 0x01279074
unsigned g_numSteps = 0;                                               // 0x010f1e94  of all objects since the start of the game

namespace Adept
{
// The other classes of the engine register here what can be loaded; this one has nothing to register.
// FUNCTION: 004eaa80 ?RegisterClass@EntityManager@Adept@@SAXXZ
void EntityManager::RegisterClass() { g_entityManager = 0; }

// FUNCTION: 004eaa90 ?UnregisterClass@EntityManager@Adept@@SAXXZ
void EntityManager::UnregisterClass() {}

// Puts one object into the cell of the level where it stands now; a job for the threads.
// FUNCTION: 004eaaf0 ?EnterCells@EntityManager@Adept@@CAXPAUEntityStep@2@@Z
void EntityManager::EnterCells(EntityStep* step)
{
    Entity* entity = step->m_entity;
    entity->EnterCell(step, 0, ~0x20);
}

// Calls virtual function 6 of the given object with the value zero.
// FUNCTION: 004eab10 ?UpdateLights@EntityManager@Adept@@CAXPAVLightManager@Elemental@@@Z
void EntityManager::UpdateLights(Elemental::LightManager* manager) { manager->Update(0); }

// For qsort: first by the object that has to come before, then by the priority.
// FUNCTION: 004eab20 ?CompareStepOrders@Adept@@YAHPBUStepOrder@1@0@Z
int CompareStepOrders(const StepOrder* a, const StepOrder* b)
{
    int result = a->m_leader - b->m_leader;
    if (result == 0)
        result = a->m_priority - b->m_priority;
    return result;
}

// For the scripts: the world goes by the name "world" or "w". Nothing calls it.
// FUNCTION: 004eb040 ?FindWorld@Adept@@YAPAVWorld@1@ABVSharedWString@@@Z
World* FindWorld(const SharedWString& name)
{
    const wchar_t* text = name.GetText();
    if (wcscmp(text, L"world") == 0 || wcscmp(text, L"w") == 0)
        return g_physicsWorld;
    return 0;
}

// Takes an object out of the list of all objects. The list is locked meanwhile, since several threads use it.
// FUNCTION: 004eb5d0 ?RemoveEntity@EntityManager@Adept@@UAEXPAVEntity@2@@Z
void EntityManager::RemoveEntity(Entity* entity)
{
    Generic::LockHolder holder(&m_entityLock);
    m_entities -= entity;
}

// Takes one order out of the list; the caller deletes it.
// FUNCTION: 004eba30 ?RemoveOrder@EntityManager@Adept@@UAEXPAVOrderForm@2@@Z
void EntityManager::RemoveOrder(OrderForm* order)
{
    m_orderLock.Enter();
    for (OrderList::iterator i = m_orders.begin(); i != m_orders.end(); ++i)
    {
        if (*i == order)
        {
            m_orders.erase(i);
            break;
        }
    }
    m_orderLock.Leave();
}

// Deletes all orders for new objects that are still waiting.
// FUNCTION: 004ebaa0 ?DeleteOrders@EntityManager@Adept@@UAEXXZ
void EntityManager::DeleteOrders()
{
    Generic::LockHolder holder(&m_orderLock);
    OrderList::iterator i = m_orders.begin();
    OrderList::iterator end = m_orders.end();
    while (i != end)
    {
        delete *i;
        i = m_orders.erase(i);
    }
}

// Deletes the waiting jobs that are no longer needed.
// FUNCTION: 004ebb50 ?DeleteObsoleteOrders@EntityManager@Adept@@UAEXXZ
void EntityManager::DeleteObsoleteOrders()
{
    Generic::LockHolder holder(&m_orderLock);
    OrderList::iterator i = m_orders.begin();
    OrderList::iterator end = m_orders.end();
    while (i != end)
    {
        OrderForm* order = *i;
        if (order->IsObsolete())
        {
            delete order;
            i = m_orders.erase(i);
        }
        else
        {
            ++i;
        }
    }
}

// Finishes the steps of all objects: each one goes into the cell of the level where it stands now. An object that follows another one
// waits until that one is done, so this goes in rounds. The threads of the game share the work.
// FUNCTION: 004ebc10 ?FinishObjects@EntityManager@Adept@@QAEXXZ
void EntityManager::FinishObjects()
{
    WorkQueue* queue = g_mainThread->m_workQueue;
    int numSteps = m_steps.GetCount();
    int numReady = 0;
    s_stepOrders->SetCount(numSteps);
    if (numSteps > 0)
    {
        memset(&(*s_stepOrders)[0], 0, numSteps * sizeof(StepOrder));
        int last = numSteps - 1;
        for (int i = 0; i < numSteps; ++i)
        {
            EntityStep* step = &m_steps[i];
            Entity* entity = step->m_entity;
            Entity* leader = entity->GetLeader().LookUp();
            StepOrder* order = &(*s_stepOrders)[last];
            if (leader)
            {
                unsigned number = leader->GetStepNumber() - g_numSteps;
                if (number < (unsigned)numSteps)
                {
                    order->m_leader = &m_steps[number];
                    --last;
                }
                else
                {
                    order = &(*s_stepOrders)[numReady++];
                }
            }
            else
            {
                order = &(*s_stepOrders)[numReady++];
            }
            order->m_step = step;
            order->m_priority = entity->GetWaitBits();
        }
    }
    m_isFinishing = true;
    int first = 0;
    for (;;)
    {
        for (int i = first; i < numReady; ++i)
        {
            EntityStep* step = (*s_stepOrders)[i].m_step;
            StepOrder& order = (*s_stepOrders)[i];
            if (order.m_priority > 0 && !step->m_entity->IsRemoved())
            {
                if (m_usesThreads)
                {
                    queue->Add((WorkQueue::Function)EnterCells, step);
                }
                else
                {
                    Entity* entity = step->m_entity;
                    entity->EnterCell(step, 0, ~0x20);
                }
                for (int j = numReady; j < numSteps; ++j)
                {
                    StepOrder& other = (*s_stepOrders)[j];
                    if (other.m_leader == step)
                        other.m_leader = 0;
                }
            }
        }
        if (numReady >= numSteps)
            break;
        qsort(&(*s_stepOrders)[numReady], numSteps - numReady, sizeof(StepOrder), (int (__cdecl*)(const void*, const void*))CompareStepOrders);
        first = numReady;
        while (numReady < numSteps && !(*s_stepOrders)[numReady].m_leader)
            ++numReady;
        if (numReady == first)
            ++numReady;
        queue->WaitUntilDone(0, 0xffffffff, (const hkVector4&)Color(0.0f, 0.75f, 0.75f, 1.0f));
    }
    queue->WaitUntilDone(0, 0xffffffff, (const hkVector4&)Color(0.0f, 0.5f, 0.5f, 1.0f));
    g_numSteps += numSteps;
    queue->Add((WorkQueue::Function)UpdateLights, g_lightManager);
    g_physicsWorld->Vf50();
    g_lightManager->UpdateEntityLighting();
    m_isFinishing = false;
    if (g_gameType)
        g_gameType->UpdateMission();
    Vf19(g_gameClock->GetExactTime());
}

// Carries out waiting jobs until none is left or the given time is used up.
// FUNCTION: 004ec180 ?CarryOutOrders@EntityManager@Adept@@UAE_NM@Z
bool EntityManager::CarryOutOrders(float seconds)
{
    double end = Generic::g_mainClock->GetTime() + seconds;
    bool hadOrders = false;
    Generic::LockHolder holder(&m_orderLock);
    if (m_orders.size() != 0)
    {
        hadOrders = true;
        do
        {
            OrderForm* order = m_orders.front();
            m_orders.pop_front();
            m_orderLock.Leave();
            order->CarryOut();
            delete order;
            m_orderLock.Enter();
        } while (!(Generic::g_mainClock->GetTime() >= end) && m_orders.size() != 0);
    }
    return hadOrders;
}

// Makes the object of an order, asks the function of the order whether it is still wanted and puts it into the world.
// FUNCTION: 004ec290 ?CarryOutOrder@EntityManager@Adept@@UAEXPAVOrderForm@2@@Z
void EntityManager::CarryOutOrder(OrderForm* order)
{
    IO::DynamicStream ownStream(0);
    bool isWanted = false;
    ErrorList errors;
    Entity* entity = (Entity*)order->GetObject();
    if (!entity)
    {
        IO::Stream* stream = order->m_stream;
        if (stream)
        {
            isWanted = true;
        }
        else
        {
            ComponentModel* model = ComponentModel::GetShared(order->m_model, &errors);
            stream = &ownStream;
            model->SaveNewEntity(stream);
        }
        stream->Seek(0);
        stream->ForgetBits();
        HandlePool pool = order->m_pool;
        entity = (Entity*)CreateFromStream(stream, &errors, pool, Component::s_class);
    }
    if (order->m_callback)
        isWanted = order->m_callback(order, entity, order->m_context);
    if (entity && isWanted && entity->IsA(Entity::s_class) && g_physicsWorld)
    {
        g_physicsWorld->GetMainCell().Get()->InsertEntity(entity);
        entity->ApplyPlacementMarks(0, ~0x20);
    }
}

// Probably: Finds a player by the id of the machine and the number of the player on that machine.
// FUNCTION: 004ec440 ?FindPlayer@EntityManager@Adept@@QAEPAVPlayer@2@PBVDyconetConnectionIdentifier@Netlib@@ABH@Z
Player* EntityManager::FindPlayer(const Netlib::DyconetConnectionIdentifier* connection, const int& number)
{
    ObjectList<Player>::Iterator i(m_players);
    while (Player* player = i.Get())
    {
        ++i;
        if (player->GetConnection() == *connection && player->GetNumber() == number)
            return player;
    }
    return 0;
}

// Finds a player by the id of the user account.
// FUNCTION: 004ec4e0 ?FindPlayer@EntityManager@Adept@@QAEPAVPlayer@2@PBVUserIdentifier@Netlib@@@Z
Player* EntityManager::FindPlayer(const Netlib::UserIdentifier* user)
{
    ObjectList<Player>::Iterator i(m_players);
    while (Player* player = i.Get())
    {
        ++i;
        const Netlib::Nonce* value = user;
        if (player->GetUser().m_value == value->m_value)
            return player;
    }
    return 0;
}

// Finds a player on this machine by the number of the player, 0 to 3.
// FUNCTION: 004ec570 ?FindLocalPlayer@EntityManager@Adept@@QAEPAVPlayer@2@ABH@Z
Player* EntityManager::FindLocalPlayer(const int& number)
{
    ObjectList<Player>::Iterator i(m_players);
    while (Player* player = i.Get())
    {
        ++i;
        if (player->Vf13() && player->GetNumber() == number)
            return player;
    }
    return 0;
}

// Finds the players at this machine again.
// FUNCTION: 004ec600 ?UpdateLocalPlayers@EntityManager@Adept@@QAEXXZ
void EntityManager::UpdateLocalPlayers()
{
    for (int i = 0; i < 4; ++i)
    {
        int number = i;
        m_localPlayers[i] = FindLocalPlayer(number);
    }
}

// Finds the player with the given id, 0 when there is none.
// FUNCTION: 004ec640 ?FindPlayer@EntityManager@Adept@@QAEPAVPlayer@2@PBVPlayerIdentifier@2@@Z
Player* EntityManager::FindPlayer(const PlayerIdentifier* id)
{
    ObjectList<Player>::Iterator i(m_players);
    while (Player* player = i.Get())
    {
        ++i;
        if (player->GetId() == *id)
            return player;
    }
    return 0;
}

// Probably: Finds a player by its object id among the players who were set aside and may come back.
// FUNCTION: 004ec6d0 ?FindSetAsidePlayer@EntityManager@Adept@@QAEPAVPlayer@2@PBVPlayerIdentifier@2@@Z
Player* EntityManager::FindSetAsidePlayer(const PlayerIdentifier* id)
{
    ObjectList<Player>::Iterator i(m_setAsidePlayers);
    while (Player* player = i.Get())
    {
        ++i;
        if (player->GetId() == *id)
            return player;
    }
    return 0;
}

// Finds a player by its object id among the players who left but keep their place in the match.
// FUNCTION: 004ec760 ?FindAbandonedPlayer@EntityManager@Adept@@QAEPAVPlayer@2@PBVPlayerIdentifier@2@@Z
Player* EntityManager::FindAbandonedPlayer(const PlayerIdentifier* id)
{
    ObjectList<Player>::Iterator i(m_abandonedPlayers);
    while (Player* player = i.Get())
    {
        ++i;
        if (player->GetId() == *id)
            return player;
    }
    return 0;
}

// FUNCTION: 004eccc0 ??1EntityManager@Adept@@QAE@XZ
EntityManager::~EntityManager()
{
    g_entityManager = 0;
    delete s_stepOrders;
    while (!m_orders.empty())
    {
        OrderForm* order = m_orders.front();
        delete order;
        m_orders.pop_front();
    }
}

// FUNCTION: 004ece60 ?IsWaitingObject@EntityManager@Adept@@UAE_NPAVEntity@2@@Z
bool EntityManager::IsWaitingObject(Entity* object)
{
    m_waiting.m_lock.Enter();
    bool isInList = m_waiting.m_entities.Contains(object);
    m_waiting.m_lock.Leave();
    return isInList;
}

// Checks whether nothing has to be waited for any more, neither jobs nor objects.
// FUNCTION: 004ecf80 ?IsReady@EntityManager@Adept@@UAE_NXZ
bool EntityManager::IsReady()
{
    if (m_deleteList.m_entities.GetCount())
        return false;
    ObjectList<Entity>::Iterator i(m_entities);
    while (Entity* entity = i.Get())
    {
        ++i;
        if (!entity->IsReady())
            return false;
    }
    return true;
}

// Puts a job at the end of the list of waiting jobs.
// FUNCTION: 004ed000 ?AddOrder@EntityManager@Adept@@UAEXPAVOrderForm@2@@Z
void EntityManager::AddOrder(OrderForm* order)
{
    Generic::LockHolder holder(&m_orderLock);
    m_orders.push_front(order);
}

// Puts a job at the end of the list of waiting jobs; does the same as the function before it.
// FUNCTION: 004ed090 ?AddOrder2@EntityManager@Adept@@UAEXPAVOrderForm@2@@Z
void EntityManager::AddOrder2(OrderForm* order)
{
    Generic::LockHolder holder(&m_orderLock);
    m_orders.push_front(order);
}

// Removes an object from the objects that are still waited for.
// FUNCTION: 004ed120 ?RemoveWaitingObject@EntityManager@Adept@@UAEXPAVEntity@2@@Z
void EntityManager::RemoveWaitingObject(Entity* object)
{
    m_waiting.m_lock.Enter();
    m_waiting.m_entities.Remove(object);
    m_waiting.m_lock.Leave();
}

// Adds a new object to the list of waiting objects while its lock is held.
// FUNCTION: 004ed280 ?AddEntity@EntityManager@Adept@@UAEXPAVEntity@2@@Z
void EntityManager::AddEntity(Entity* entity)
{
    Generic::LockHolder holder(&m_entityLock);
    m_entities += entity;
}

// The pool part of what NodeHandle::GetPlace finds.
inline int GetPool(const NodeHandle& handle)
{
    unsigned short index = handle.GetIndex();
    if (index & 0x8000)
        return 4;
    return (index >> 13) & 3;
}

// Writes every object that a saved game needs: whether it is loose, its pool, its place and its data.
// FUNCTION: 004ed320 ?SaveState@EntityManager@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EntityManager::SaveState(IO::Stream* stream, ErrorList* errors)
{
    ObjectList<Entity> saved;
    int count = 0;
    {
        ObjectList<Entity>::Iterator i(m_entities);
        while (Entity* entity = i.Get())
        {
            ++i;
            if (!((ComponentModel*)entity->GetModelReference().Get())->Vf0E() && entity->Vf1F())
            {
                saved += entity;
                ++count;
            }
        }
    }
    IO::WriteValue(stream, count);
    {
        ObjectList<Entity>::Iterator i(saved);
        while (Entity* entity = i.Get())
        {
            ++i;
            bool isLoose = entity->IsLoose();
            stream->WriteBytes(&isLoose, sizeof(isLoose));
            int pool = GetPool(entity->GetNodeHandle());
            stream->WriteBytes(&pool, sizeof(pool));
            Matrix4x3 transform;
            transform = entity->GetTransform();
            stream->WriteBytes(&transform, sizeof(transform));
            entity->SaveWithLength(stream, errors);
        }
    }
}

// Makes the objects that SaveState has written.
// FUNCTION: 004ed5e0 ?LoadState@EntityManager@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EntityManager::LoadState(IO::Stream* stream, ErrorList* errors)
{
    ObjectList<Entity> loaded;
    int count;
    stream->ReadBytes(&count, sizeof(count));
    for (int k = 0; k < count; ++k)
    {
        bool isLoose;
        int pool;
        Matrix4x3 transform;
        stream->ReadBytes(&isLoose, sizeof(isLoose));
        stream->ReadBytes(&pool, sizeof(pool));
        stream->ReadBytes(&transform, sizeof(transform));
        Entity* entity = (Entity*)CreateFromStream(stream, errors, (HandlePool)pool, Node::s_class);
        loaded += entity;
        entity->SetTransform(transform);
        entity->ApplyPlacementMarks(0, ~0x20);
        if (!isLoose)
        {
            g_physicsWorld->GetMainCell().LookUp()->InsertEntity(entity);
            entity->MoveTo(transform, true);
        }
        else
        {
            g_physicsWorld->GetMainCell().LookUp()->InsertEntity(entity);
            g_physicsWorld->MoveToSecondCell(entity);
        }
    }
    ObjectList<Entity>::Iterator i(loaded);
    while (Entity* entity = i.Get())
    {
        ++i;
        entity->Vf20();
    }
}

// Runs one step for all world objects that are not kept by another object.
// FUNCTION: 004ed840 ?CondemnObjects@EntityManager@Adept@@QAEXXZ
void EntityManager::CondemnObjects()
{
    ObjectList<Entity> condemned;
    {
        Generic::LockHolder holder(&m_entityLock);
        ObjectList<Entity>::Iterator i(m_entities);
        while (Entity* entity = i.Get())
        {
            ++i;
            if (!((ComponentModel*)entity->GetModelReference().Get())->Vf0E())
                condemned += entity;
        }
    }
    {
        ObjectList<Entity>::Iterator i(condemned);
        while (Entity* entity = i.Get())
        {
            ++i;
            entity->Condemn();
        }
    }
}

// Goes on for half a millisecond, or longer when more than 64 objects wait. False: none was left.
// FUNCTION: 004ed9f0 ?DestroyWaitingObjects@EntityManager@Adept@@UAE_NXZ
bool EntityManager::DestroyWaitingObjects()
{
    int numToDelete = GetNumToDelete() - 64;
    double start = GetCounterTime();
    ReleaseTestedNodes();
    CountedLockGuard guard(&m_deleteList.m_lock);
    if (!m_deleteList.m_entities.IsEmpty())
    {
        TidyObjectList<Entity>::Iterator i(m_deleteList.m_entities);
        while (Entity* entity = i.Get())
        {
            i.Remove();
            if (!entity->Vf06())
                entity->Release();
            if (numToDelete <= 0)
            {
                if (GetCounterTime() - start > 0.0005)
                    break;
            }
            --numToDelete;
        }
        return true;
    }
    return false;
}

// Adds an object to the objects that are still waited for.
// FUNCTION: 004edbb0 ?AddWaitingObject@EntityManager@Adept@@UAEXPAVEntity@2@@Z
void EntityManager::AddWaitingObject(Entity* object)
{
    if (object->IsActive())
    {
        if (!EntityManager::IsWaitingObject(object))
        {
            Generic::LockHolder holder(&m_waiting.m_lock);
            m_waiting.m_entities += object;
        }
    }
}

// FUNCTION: 004edca0 ??0EntityManager@Adept@@QAE@_N@Z
EntityManager::EntityManager(bool usesThreads) : m_unknown110(0)
{
    g_entityManager = this;
    m_unknown7C = false;
    m_isRunning = false;
    m_isFinishing = false;
    m_steps.SetCount(1024);
    m_steps.SetCount(0);
    ArrayList<StepOrder>* orders = new (g_adeptHeapReference) ArrayList<StepOrder>;
    s_stepOrders = orders;
    orders->SetCount(1024);
    m_usesThreads = usesThreads;
    m_milliseconds = 0;
    m_unknown10C = false;
    m_decidesTeams = false;
    memset(m_localPlayers, 0, sizeof(m_localPlayers));
}
}

// INSTANTIATE: template class TidyObjectList<Adept::Entity>;
// Copies of inline functions and of templates that the compiler made for this file.
// INLINE: 004eac00 ?_Nextnode@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@2@PAU342@@Z
// INLINE: 004eac10 ?_Prevnode@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@2@PAU342@@Z
// INLINE: 004eac70 ??0?$HeapAllocator@PAVOrderForm@Adept@@@@QAE@XZ
// INLINE: 004eaca0 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@@Z
// INLINE: 004eacc0 ??A?$Array@UEntityStep@Adept@@@@QAEAAUEntityStep@Adept@@H@Z
// INLINE: 004eacd0 ?GetSize@?$Array@UEntityStep@Adept@@@@QBEHXZ
// INLINE: 004eace0 ??A?$Array@UStepOrder@Adept@@@@QAEAAUStepOrder@Adept@@H@Z
// INLINE: 004eacf0 ?GetSize@?$Array@UStepOrder@Adept@@@@QBEHXZ
// INLINE: 004ead10 ??E?$_Const_iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAEAAV012@XZ
// INLINE: 004ead30 ??8?$_Const_iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QBE_NABV012@@Z
// INLINE: 004ead50 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QBEPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@3@XZ
// INLINE: 004ead60 ?_Myval@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@KAAAPAVOrderForm@Adept@@PAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@2@@Z
// INLINE: 004ead80 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@ABQAU234@@Z
// INLINE: 004eada0 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@@Z
// INLINE: 004eadd0 ??0?$_Const_iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@2@@Z
// INLINE: 004eade0 ?construct@?$HeapAllocator@PAVOrderForm@Adept@@@@QAEXPAPAVOrderForm@Adept@@ABQAV23@@Z
// INLINE: 004eae00 ?max_size@?$HeapAllocator@PAVOrderForm@Adept@@@@QBEIXZ
// INLINE: 004eaf70 ?empty@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QBE_NXZ
// INLINE: 004eb110 ??A?$ArrayList@UEntityStep@Adept@@@@QAEAAUEntityStep@Adept@@H@Z
// INLINE: 004eb120 ??1?$Array@UEntityStep@Adept@@@@QAE@XZ
// INLINE: 004eb1e0 ??A?$ArrayList@UStepOrder@Adept@@@@QAEAAUStepOrder@Adept@@H@Z
// INLINE: 004eb1f0 ??1?$Array@UStepOrder@Adept@@@@QAE@XZ
// INLINE: 004eb230 ??E?$_Iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAEAAV012@XZ
// INLINE: 004eb240 ??9?$_Const_iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QBE_NABV012@@Z
// INLINE: 004eb270 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@I@Z
// INLINE: 004eb2a0 ??0?$_Iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@2@@Z
// INLINE: 004eb2b0 ??E?$_Iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAE?AV012@H@Z
// INLINE: 004eb2c0 ??D?$_Const_iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QBEABQAVOrderForm@Adept@@XZ
// INLINE: 004eb2d0 ?clear@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAEXXZ
// INLINE: 004eb310 ?max_size@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QBEIXZ
// INLINE: 004eb380 ?Resize@?$Array@UStepOrder@Adept@@@@QAEXHH@Z
// INLINE: 004eb430 ?Resize@?$Array@UEntityStep@Adept@@@@QAEXHH@Z
// INLINE: 004eb550 ??1DeleteList@Adept@@QAE@XZ
// INLINE: 004eb570 ??1WaitingList@Adept@@QAE@XZ
// INLINE: 004eb590 ??1?$ArrayList@UEntityStep@Adept@@@@QAE@XZ
// INLINE: 004eb5b0 ??1?$ArrayList@UStepOrder@Adept@@@@QAE@XZ
// INLINE: 004eb650 ?begin@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 004eb660 ?end@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 004eb670 ?erase@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 004eb6b0 ??0?$ArrayList@UEntityStep@Adept@@@@QAE@XZ
// INLINE: 004eb6c0 ?SetCount@?$ArrayList@UEntityStep@Adept@@@@QAEXH@Z
// INLINE: 004eb7b0 ??0?$ArrayList@UStepOrder@Adept@@@@QAE@XZ
// INLINE: 004eb7c0 ?SetCount@?$ArrayList@UStepOrder@Adept@@@@QAEXH@Z
// INLINE: 004eb8a0 ??D?$_Iterator@$0A@@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QBEAAPAVOrderForm@Adept@@XZ
// INLINE: 004eb8c0 ?_Tidy@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@IAEXXZ
// INLINE: 004eb8e0 ?_Incsize@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@IAEXI@Z
// INLINE: 004eb980 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@I@Z
// INLINE: 004eb9f0 ??_G?$ArrayList@UStepOrder@Adept@@@@QAEPAXI@Z
// INLINE: 004ec020 ?front@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAEAAPAVOrderForm@Adept@@XZ
// INLINE: 004ec030 ?pop_front@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAEXXZ
// INLINE: 004ec0b0 ?_Buynode@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@IAEPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@2@XZ
// INLINE: 004ec110 ?_Buynode@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@IAEPAU_Node@?$_List_nod@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@2@PAU342@0ABQAVOrderForm@Adept@@@Z
// INLINE: 004ec7f0 ?IsEmpty@?$TidyObjectList@VEntity@Adept@@@@QAE_NXZ
// INLINE: 004ec890 ??0?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAE@XZ
// INLINE: 004ec8b0 ??1?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAE@XZ
// INLINE: 004ec8d0 ?Contains@?$TidyObjectList@VEntity@Adept@@@@QAE_NPBVEntity@Adept@@@Z
// INLINE: 004ec980 ?GetCount@?$TidyObjectList@VEntity@Adept@@@@QAEHXZ
// INLINE: 004eca30 ?_Insert@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVOrderForm@Adept@@@Z
// INLINE: 004eca70 ?Remove@?$TidyObjectList@VEntity@Adept@@@@QAEXPBVEntity@Adept@@@Z
// INLINE: 004ecb40 ?Get@Iterator@?$TidyObjectList@VEntity@Adept@@@@QAEPAVEntity@Adept@@XZ
// INLINE: 004ecc10 ?First@Iterator@?$TidyObjectList@VEntity@Adept@@@@QAEAAV12@XZ
// INLINE: 004eceb0 ?push_front@?$list@PAVOrderForm@Adept@@V?$HeapAllocator@PAVOrderForm@Adept@@@@@std@@QAEXABQAVOrderForm@Adept@@@Z
// INLINE: 004ecef0 ??Z?$TidyObjectList@VEntity@Adept@@@@QAEAAV0@PBVEntity@Adept@@@Z
// INLINE: 004ed1c0 ??0?$TidyObjectList@VEntity@Adept@@@@QAE@XZ
// INLINE: 004ed1e0 ??Y?$TidyObjectList@VEntity@Adept@@@@QAEAAV0@PBVEntity@Adept@@@Z
// INLINE: 004ed230 ??0Iterator@?$TidyObjectList@VEntity@Adept@@@@QAE@AAV1@@Z
// INLINE: 004edc40 ??0DeleteList@Adept@@QAE@XZ
// INLINE: 004edc70 ??0WaitingList@Adept@@QAE@XZ
