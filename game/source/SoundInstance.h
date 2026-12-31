// A sound that has been started, or a list of sounds that are played one after another.
#pragma once

#include "Node.h"

namespace Adept
{
class WSoundInstance : public Node
{
public:
    WSoundInstance(ClassData* classData);                              // 0x004e4f90
    virtual ~WSoundInstance();                                         // 0x004e50a0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004e50f0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004e5120

    static void* Create(HandlePool pool);                              // 0x004e4fd0
    static void RegisterClass();                                       // 0x004e52c0
    static void UnregisterClass();                                     // 0x004e4f60

    // Posts the event that belongs to the end of the sound, if there is one.
    void Stop();                                                       // 0x004e5050
    int SetSwitch(const wchar_t* group, const wchar_t* state);         // 0x004e5030
    // The names of the sounds that follow each other. The object gets copies of them.
    void SetNames(int count, const wchar_t** names);                   // 0x004e5130
    // The next sound of the list, or 0 at the end.
    const wchar_t* GetNextName();                                      // 0x004e5080
    // Notes which sound plays now, without the "Play_" in front, and for which object.
    void SetPlaying(const wchar_t* name, unsigned long object);        // 0x004e5240

    static NodeClassData* s_class;                                     // 0x01279054

private:

    unsigned long m_stopEvent;                                         // +0x0c
    unsigned long m_object;                                            // +0x10  the number of the object that makes the sound
    int           m_numNames;                                          // +0x14
    wchar_t**     m_names;                                             // +0x18
    int           m_nextName;                                          // +0x1c
};
}
