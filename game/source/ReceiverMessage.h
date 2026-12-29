// The messages that game objects send to each other.
#pragma once

#include "GameMemory.h"

extern HeapReference g_adeptHeapReference;                             // 0x01278cc4

namespace Adept
{
class ReceiverClassData;
class ReceiverMessage;

// Shows the message to all who listen to the class or to one that is derived from it.
void SendToListeners(ReceiverMessage* message, ReceiverClassData* classData);

class ReceiverMessage
{
public:
    // INLINE: 004ca430 ??0ReceiverMessage@Adept@@QAE@HHH@Z
    ReceiverMessage(int number = 0, int unknown08 = 0, int unknown0C = 0)
        : m_number(number), m_unknown08(unknown08), m_unknown0C(unknown0C)
    {
    }
    virtual ReceiverMessage* Clone() const { return new ReceiverMessage(m_number, m_unknown08, m_unknown0C); }

    int GetNumber() const { return m_number; }

protected:
    friend void SendToListeners(ReceiverMessage* message, ReceiverClassData* classData);

    int m_number;                                                      // +0x04  what has happened
    int m_unknown08;                                                   // +0x08
    int m_unknown0C;                                                   // +0x0c
};

// A message with a value.
template <class T>
class ReceiverDataMessageOf : public ReceiverMessage
{
public:
    ReceiverDataMessageOf(int number = 0, int unknown08 = 0, int unknown0C = 0, const T& data = T())
        : ReceiverMessage(number, unknown08, unknown0C), m_data(data)
    {
    }
    const T& GetData() const { return m_data; }
    void SetData(const T& data) { m_data = data; }
    virtual ReceiverMessage* Clone() const { return new ReceiverDataMessageOf(m_number, m_unknown08, m_unknown0C, m_data); }

    // For the messages that are made once and used again and again.
    void Set(int number, const T& data)
    {
        m_number = number;
        m_unknown08 = 0;
        m_unknown0C = 0;
        m_data = data;
    }
    void Set(int number, int unknown08, int unknown0C, const T& data)
    {
        m_number = number;
        m_unknown08 = unknown08;
        m_unknown0C = unknown0C;
        m_data = data;
    }

private:
    T m_data;                                                          // +0x10
};
}
