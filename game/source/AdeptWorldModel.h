// The settings of a kind of game object, and those of a world.
#pragma once

#include "ClassData.h"

class ErrorList;
namespace IO { class Stream; }

namespace Adept
{
class EntityModel
{
public:
    EntityModel(ClassData* classData);
    virtual ~EntityModel();                                            // 0x0050c450
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0050c4f0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0050c670
    // Arguments and results of these are not filled in.
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06();
    virtual void Vf07(); virtual void Vf08(); virtual void Vf09(); virtual void Vf0A();
    virtual void Vf0B(); virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E();
    virtual void SaveToResource();                                     // 0x0050c280
    // Writes what a new object with these settings would read, see Entity::SaveNew.
    virtual void SaveNewEntity(IO::Stream* stream);                    // 0x0050c210

    static EntityModelClassData* s_class;                              // 0x01279294

private:
    char m_unknown04[0x5c];                                            // +0x04
};

class WorldModel : public EntityModel
{
public:
    WorldModel(ClassData* classData);                                  // 0x0050c020
    virtual ~WorldModel();                                             // 0x0050bfa0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0050bdd0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0050bf20
    virtual void Vf0E();                                               // 0x0050bfd0
    virtual void SaveNewEntity(IO::Stream* stream);                    // 0x0050bdb0

    static EntityModelClassData* s_class;                              // 0x01279290

private:
    int m_unknown60[6];                                                // +0x60  an array and the ids of the two cells
};
}
