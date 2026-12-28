// The orders that a script has for a character, one after the other.
#pragma once

#include "GaiaHeap.h"
#include "Node.h"
#include "SharedWString.h"
#include <vector>

namespace sr
{
class ObeyCommand;

class ObeyCommandList : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ObeyCommandList(ClassData* classData);
    virtual ~ObeyCommandList();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 00835730 ?GetName@ObeyCommandList@sr@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }
    // Gives it a new name. The number is the address of a SharedWString; Node should declare it so.
    virtual void Vf0A(int name);

    // 0 behind the last one.
    ObeyCommand* GetCommand(int index);

    static NodeClassData* s_class;                                     // 0x019596bc

private:
    typedef std::vector<ObeyCommand*, GaiaAllocator<ObeyCommand*> > Commands;

    SharedWString m_name;                                              // +0x0c
    SharedWString m_unknown10;                                         // +0x10  nothing here uses it
    bool          m_unknown14;                                         // +0x14
    Commands      m_commands;                                          // +0x18  the list owns them
};
}
