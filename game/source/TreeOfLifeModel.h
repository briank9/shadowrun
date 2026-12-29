// The settings of the magic Tree of Life.
#pragma once

#include "MagicModel.h"

namespace sr
{
// The game registers it under the name sr::TreeOfLife::Model.
class TreeOfLifeModel : public MagicModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TreeOfLifeModel(ClassData* classData);
    virtual ~TreeOfLifeModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007e0290 ?GetNumber@TreeOfLifeModel@sr@@UAEHXZ
    virtual int GetNumber() { return 2; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c88

public:
    ResourceId m_treeModel;                                            // +0xf8  nothing happens without it
    int m_unknown100;                                                  // +0x100
};
}
