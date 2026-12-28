// The sound banks of a level, a mission or a mode of the game. Only what the files here use so far.
#pragma once

#include "Node.h"

namespace Adept
{
class FDataAggregate : public Node
{
public:
    static void* Create(HandlePool pool);                              // 0x0052d400

    // The bank "init.bnk" goes first and stays when the others are unloaded.
    void LoadBanks();                                                  // 0x0052c690
    void UnloadBanks();                                                // 0x0052c760

    static NodeClassData* s_class;                                     // 0x01279640
};
}
