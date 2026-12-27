// The base class of everything that is loaded from a file once and then shared.
#pragma once

#include "Node.h"
#include "ResourceId.h"

namespace IO
{
class Cachable : public Node
{
public:
    Cachable(ClassData* classData);                                    // 0x0049bb60
    virtual ~Cachable();                                               // 0x0049bbb0
    virtual void Load(Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0049b0e0
    virtual void Save(Stream* stream, ErrorList* errors);              // 0x0049ab80

    static NodeClassData* s_class;                                     // 0x01277960

private:
    int        m_userCount;                                            // +0x0c  the name is a guess
    ResourceId m_id;                                                   // +0x10  of the file that it came from
    char       m_unknown18[0x14];                                      // +0x18  two lists of requests that wait for it
protected:
    char       m_unknown2C[0x14];                                      // +0x2c
};
}
