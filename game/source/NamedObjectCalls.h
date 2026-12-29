// The iterator of NamedObjectIterator.h for a file whose code has its functions as calls. cl decided that, not the source.
#pragma once

#include "NamedObjectIterator.h"

class NamedObjectIteratorByCall
{
public:
    // An entry of the table as far as this needs it.
    struct Node
    {
        char                           m_unknown00[0x10];              // +0x00  the neighbours and the name
        ObjectHandle<Adept::Receiver> m_object;                        // +0x10
    };
    struct Position
    {
        Position() : m_node(0) {}
        Position& operator++();                                        // 0x004b6820
        bool operator==(const Position& other) const { return m_node == other.m_node; }

        Node* m_node;                                                  // +0x00
    };

    NamedObjectIteratorByCall()
    {
        m_position.m_node = 0;
        m_objects = 0;
    }
    ~NamedObjectIteratorByCall() { LeaveCriticalSection(&m_objects->m_section); }

    bool IsAtEnd() const
    {
        Position end;
        end.m_node = (Node*)m_objects->m_names[1];
        return m_position == end;
    }
    const ObjectHandle<Adept::Receiver>& GetObject() const { return m_position.m_node->m_object; }

    NamedObjects* m_objects;                                           // +0x00
    Position      m_position;                                          // +0x04
};
