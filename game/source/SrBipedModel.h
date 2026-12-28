// The settings of the characters of Shadowrun: the same as those of any character.
#pragma once

#include "BipedModel.h"

namespace sr
{
// The game registers it under the name sr::srBiped::Model.
class srBipedModel : public BipedModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    // INLINE: 007ea280 ??0srBipedModel@sr@@QAE@PAVClassData@@@Z
    srBipedModel(ClassData* classData) : BipedModel(classData) {}
    virtual ~srBipedModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::EntityModelClassData* s_class;                       // 0x01957cd8
};
}
