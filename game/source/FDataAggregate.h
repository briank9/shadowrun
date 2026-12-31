// The sound banks of a level, a mission or a mode of the game. The class name comes from the exe, the other names are ours.
#pragma once

#include "Node.h"
#include "SharedWString.h"
#include <utility>
#include <vector>

namespace Adept
{
class FData;

// Number 188, version 0.
class FDataAggregate : public Node
{
public:
    typedef std::pair<SharedWString, FData*> Bank;                     // with its name

    FDataAggregate(ClassData* classData);                              // 0x0052d3a0
    virtual ~FDataAggregate();                                         // 0x0052d940
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0052db30
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0052cac0

    static void RegisterClass();                                       // 0x0052d840
    static void UnregisterClass();                                     // 0x0052c520
    static void* Create(HandlePool pool);                              // 0x0052d400

    // The bank "init.bnk" goes first and is unloaded last.
    void LoadBanks();                                                  // 0x0052c690
    void UnloadBanks();                                                // 0x0052c760

    static NodeClassData* s_class;                                     // 0x01279640

private:
    std::vector<Bank> m_banks;                                         // +0x0c
};
}
