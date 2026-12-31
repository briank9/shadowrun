// The base of the elements that artists make: joints, rigid shapes and shapes that were cut. The name of the class comes from the exe.
#pragma once

#include "ElementalElement.h"

namespace Adept
{
// The exe has no vtable of this class.
class __declspec(novtable) SourceElement : public Elemental::Child
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    SourceElement(ClassData* classData);                               // 0x0051afa0
    virtual ~SourceElement();                                          // 0x0051afc0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0051afd0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0051b000

    static NodeClassData* s_class;                                     // 0x01279340

protected:
    // What IO::LoadShared takes. It leaves out the second argument of OnFileLoaded.
    typedef int (*LoadFunction)(IO::FinishedRequest* request);
};
}
