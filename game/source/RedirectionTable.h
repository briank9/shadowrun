// Fits the animations of one skeleton to another one.
#pragma once

#include "Cachable.h"

namespace FasaAnim
{
class RedirectionTable : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    RedirectionTable(ClassData* classData);
    virtual ~RedirectionTable();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // The four lists. What is in each of them is not known.
    // INLINE: 0047c2e0 ?GetList0@RedirectionTable@FasaAnim@@QBEPAFXZ
    short* GetList0() const { return (short*)(m_data + m_place0); }
    short* GetList1() const { return (short*)(m_data + m_place1); }
    // INLINE: 004b8eb0 ?GetList2@RedirectionTable@FasaAnim@@QBEPAFXZ
    short* GetList2() const { return (short*)(m_data + m_place2); }
    // INLINE: 004b8ec0 ?GetList3@RedirectionTable@FasaAnim@@QBEPAFXZ
    short* GetList3() const { return (short*)(m_data + m_place3); }

    const ResourceId& GetFirstRigId() const { return m_firstRigId; }
    const ResourceId& GetSecondRigId() const { return m_secondRigId; }

    static NodeClassData* s_class;                                     // 0x01277b30

private:
    // How long the lists are.
    int        m_size0;                                                // +0x40
    int        m_size1;                                                // +0x44
    int        m_size2;                                                // +0x48
    int        m_size3;                                                // +0x4c
    // Probably the skeleton that the animation was made for and the one that it is for now.
    ResourceId m_firstRigId;                                           // +0x50
    ResourceId m_secondRigId;                                          // +0x58
    char*      m_data;                                                 // +0x60  all lists
    int        m_dataSize;                                             // +0x64  in bytes
    // Where the lists are in the data, in bytes.
    int        m_place0;                                               // +0x68
    int        m_place1;                                               // +0x6c
    int        m_place2;                                               // +0x70
    int        m_place3;                                               // +0x74
};
}
