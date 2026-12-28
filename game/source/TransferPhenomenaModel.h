// The settings of an area that damages what is in it and passes a part back to its owner.
#pragma once

#include "PhenomenaModel.h"
#include "Array.h"

namespace sr
{
// The game registers it under the name sr::TransferPhenomena::Model.
class TransferPhenomenaModel : public PhenomenaModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TransferPhenomenaModel(ClassData* classData);
    virtual ~TransferPhenomenaModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::ComponentModelClassData* s_class;                    // 0x01957cc0

protected:
    bool m_unknownC0;                                                  // +0xc0
    bool m_unknownC1;                                                  // +0xc1
    Array<ResourceId> m_unknownC4;                                     // +0xc4
    ResourceId m_unknownD0;                                            // +0xd0
    float m_unknownD8;                                                 // +0xd8
    float m_unknownDC;                                                 // +0xdc
    float m_unknownE0;                                                 // +0xe0
    bool m_unknownE4;                                                  // +0xe4
};
}
