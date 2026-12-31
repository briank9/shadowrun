// The rooms of the AI map of a level.
#pragma once

#include "AIRoom.h"
#include "Array.h"
#include "Node.h"

namespace Adept
{
// One room as an object that can be loaded. Number 135, version 5.
class AI_RoomData : public Node
{
public:
    AI_RoomData(ClassData* classData);                                 // 0x00522c30
    virtual ~AI_RoomData();                                            // 0x00522a20
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00525630
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00522a40

    static void RegisterClass();                                       // 0x00525530
    static void UnregisterClass();                                     // 0x00520d70
    static void* Create(HandlePool pool);                              // 0x00522ca0

    static NodeClassData* s_class;                                     // 0x012793ec

private:
    AIRoom m_room;                                                     // +0x0c
};

// All rooms of a level. Number 137, version 0.
class AI_RoomPop : public Node
{
public:
    AI_RoomPop(ClassData* classData);                                  // 0x005209b0
    virtual ~AI_RoomPop();                                             // 0x00520b50
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005209e0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00520af0

    static void RegisterClass();                                       // 0x00520c40
    static void UnregisterClass();                                     // 0x00520890
    static void* Create(HandlePool pool);                              // 0x00520c00

    static NodeClassData* s_class;                                     // 0x012793e8

private:
    Array<AI_RoomData*> m_rooms;                                       // +0x0c
};
}
