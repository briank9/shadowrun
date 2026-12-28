// The settings of an effect of the engine. Only what sr::srEvent uses; the class comes when its file is built.
#pragma once

#include "AdeptWorldModel.h"

namespace PixelStorm
{
class Curve;

class EventModel : public Adept::EntityModel
{
public:
    EventModel(ClassData* classData);                                  // 0x006c01f0
    virtual ~EventModel();                                             // 0x006c0320
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x006c0b90
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x006c0790

private:
    char   m_unknown60[0xcc - 0x60];                                   // +0x60
public:
    float  m_radius;                                                   // +0xcc  how far the effect reaches, 0: only its own object
    Curve* m_curve;                                                    // +0xd0  its strength by the distance
private:
    char   m_unknownD4[0xe0 - 0xd4];                                   // +0xd4
};
}
