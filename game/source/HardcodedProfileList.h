// The ready-made player profiles in a file of the game, such as the one with the default settings. The name of the class is that of the exe.
#pragma once

#include "Array.h"
#include "Node.h"

namespace sr
{
class PlayerProfile;

class HardcodedProfileList : public Node
{
public:
    static void RegisterClass();                                       // 0x008fb170
    static void UnregisterClass();                                     // 0x008fad40
    static void* Create(HandlePool pool);                              // 0x008fb130

    HardcodedProfileList(ClassData* classData);                        // 0x008faee0
    virtual ~HardcodedProfileList();                                   // 0x008fb0a0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008faf10
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008fb030

    void SortByName();                                                 // 0x008fad90

    static NodeClassData* s_class;                                     // 0x0195a128

    Array<PlayerProfile*> m_profiles;                                  // +0x0c
};
}
