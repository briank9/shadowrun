// A group of objects of a level.
#pragma once

#include "Node.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "SharedString.h"

namespace Adept
{
// Number 133, version 0. The objects stand in two files of their own; the group only holds the numbers of these. The names of the
// members are ours.
class Population : public Node
{
public:
    Population(ClassData* classData);                                  // 0x00525b70
    virtual ~Population();                                             // 0x005256d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00525c50
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005257e0

    // Stands on the first object. While a saved game is loaded these are only the ones of the second file.
    ObjectListBase::Iterator GetObjects();                             // 0x00525b30

    static void RegisterClass();                                       // 0x00525f70
    static void UnregisterClass();                                     // 0x00525680
    static void* Create(HandlePool pool);                              // 0x00525f40

    static NodeClassData* s_class;                                     // 0x012793f0

private:
    ObjectList<Node> m_always;                                         // +0x0c  "always load"
    ObjectList<Node> m_onlyInNewGame;                                  // +0x1c  "new game"
    ObjectList<Node> m_all;                                            // +0x2c  both
    ResourceId       m_alwaysFile;                                     // +0x40
    ResourceId       m_newGameFile;                                    // +0x48
    SharedString     m_name;                                           // +0x50  the files are named after it
};
}
