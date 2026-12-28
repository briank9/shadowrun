// What an AI remembers: notes about places and objects. Only what the files here use so far.
#pragma once

namespace gaia
{
class AI;

class AIBlackboard
{
public:
    AIBlackboard(AI* owner);                                           // 0x005f8740
    // Arguments and results of these are only filled in where the files here use them.
    virtual void CreateNote();                                         // 0x005f8390
    virtual void Vf01();                                               // 0x005f8ab0
    virtual void Find();                                               // 0x005f8bc0
    virtual ~AIBlackboard();                                           // 0x005f8760
    virtual void Add();                                                // 0x005f7ef0
    virtual void RemoveNote();                                         // 0x005f7fb0
    virtual void Remove();                                             // 0x005f8c70
    virtual void Count();                                              // 0x005f8af0
    virtual void RemoveAll(int kind);                                  // 0x005f8b30  -1 for all kinds
    virtual void RemoveExpired();                                      // 0x005f7fe0

private:
    AI*   m_owner;                                                     // +0x04
    int   m_unknown08;                                                 // +0x08
    void* m_firstNotes;                                                // +0x0c  a vector of lists
    void* m_unknown10[2];                                              // +0x10
};
}
