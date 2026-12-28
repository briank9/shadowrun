// The settings of an area that does something to what is in it: what all of them have in common.
#pragma once

#include "SrComponentModel.h"
#include "GameMath.h"
#include "SharedString.h"
#include "Stream.h"

class hkShape;

namespace sr
{
struct PhenomenaBox
{
    PhenomenaBox() {}
    PhenomenaBox(const Vec3& min, const Vec3& max, int unknown) : m_unknown18(unknown)
    {
        m_box.max = max;
        m_box.min = min;
    }

    Box m_box;                                                         // +0x00
    int m_unknown18;                                                  // +0x18
};

// The game registers it under the name sr::Phenomena::Model.
class PhenomenaModel : public ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    PhenomenaModel(ClassData* classData);
    virtual ~PhenomenaModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::ComponentModelClassData* s_class;                    // 0x01957cc4

protected:
    PhenomenaBox m_area;                                               // +0x58
    ResourceId m_unknown78;                                            // +0x78
    ResourceId m_unknown80;                                            // +0x80
    ResourceId m_unknown88;                                            // +0x88
    SharedString m_unknown90;                                          // +0x90
    SharedString m_unknown94;                                          // +0x94
    ResourceId m_unknown98;                                            // +0x98
    SharedString m_unknownA0;                                          // +0xa0
    SharedString m_unknownA4;                                          // +0xa4
    float m_unknownA8;                                                 // +0xa8
    hkShape* m_shape;                                                  // +0xac
    int m_unknownB0;                                                   // +0xb0
    bool m_unknownB4;                                                  // +0xb4
    bool m_unknownB5;                                                  // +0xb5
    bool m_unknownB6;                                                  // +0xb6
    bool m_isShapeFromFile;                                            // +0xb7
    bool m_unknownB8;                                                  // +0xb8
};
}
