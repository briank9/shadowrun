// The base class of areas that act on what is in them, for example gas, fire and healing. An object has them in a list.
#pragma once

#include "GameMath.h"
#include "HeapAllocator.h"
#include "ObjectHandle.h"
#include "SrComponent.h"
#include "SrObject.h"
#include "World.h"
#include <map>

class hkPhantom;
class hkPhantomOverlapListener;

namespace sr
{
class PhenomenaModel;

// An object in the area. The names are guesses.
struct PhenomenaContact
{
    // INLINE: 008834e0 ??0PhenomenaContact@sr@@QAE@PBVObject@1@M@Z
    PhenomenaContact(const Object* object, float scale)
    {
        m_object = object;
        m_numSteps = 0;
        m_isInside = true;
        m_scale = scale;
    }
    // INLINE: 00883520 ??0PhenomenaContact@sr@@QAE@XZ
    PhenomenaContact() : m_object(0), m_numSteps(0), m_isInside(true), m_scale(0.0f) {}

    ObjectHandle<Object> m_object;                                     // +0x00
    int                  m_numSteps;                                   // +0x04  in which the area has acted on it
    bool                 m_isInside;                                   // +0x08
    float                m_scale;                                      // +0x0c
};

// The objects in an area, by their numbers in the table of handles.
class PhenomenaContacts : public std::map<unsigned short, PhenomenaContact, std::less<unsigned short>,
                                          HeapAllocator<std::pair<const unsigned short, PhenomenaContact> > >
{
public:
    PhenomenaContacts() : m_unknown0C(0), m_unknown10(0) {}

private:
    int m_unknown0C;                                                   // +0x0c
    int m_unknown10;                                                   // +0x10
};

class Phenomena : public Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Phenomena(ClassData* classData);
    virtual ~Phenomena();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // What the area does to an object in it, ten times a second. source: the object that has the area. Returns whether it did something.
    // INLINE: 00881db0 ?ApplyTo@Phenomena@sr@@UAE_NPAVObject@2@0M_NPAUPhenomenaContact@2@@Z
    virtual bool ApplyTo(Object* target, Object* source, float deltaTime, bool isFirst, PhenomenaContact* contact) { return false; }
    // INLINE: 00881dc0 ?Vf15@Phenomena@sr@@UAE_NH@Z
    virtual bool Vf15(int unknown) { return true; }
    // INLINE: 00881dd0 ?Vf16@Phenomena@sr@@UAEXH@Z
    virtual void Vf16(int unknown) {}

    bool IsReady();                                                    // always true in this version
    // Puts its shape into the physics world or takes it out.
    void SetActive(bool isActive);
    void SetScale(float scale) { m_scale = scale; }
    // The object that it does not act on.
    void SetOwner(Object* object);
    void FollowObject(Object* object);
    void Act(float deltaTime, Object* object);                         // 0x00884ba0
    bool IsActing() const { return m_isActing; }
    // INLINE: 00882b30 ?GetShape@Phenomena@sr@@QBEPAVhkPhantom@@XZ
    hkPhantom* GetShape() const { return m_shape; }

    static Adept::ComponentClassData* s_class;                         // 0x01959d18

protected:
    PhenomenaModel* GetPhenomenaModel() const { return ((const NodeReference<PhenomenaModel>&)m_model).GetByCall(); }

    bool              m_isActing;                                      // +0x28
    PhenomenaContacts m_contacts;                                      // +0x2c
    Matrix4x3         m_place;                                         // +0x40
    hkPhantom*        m_shape;                                         // +0x70  0: it acts only on its owner
    unsigned          m_filterInfo;                                    // +0x74
    bool              m_unknown78;                                     // +0x78
    bool              m_isBox;                                         // +0x79
    bool              m_isActive;                                      // +0x7a
    float             m_time;                                          // +0x7c  since the last step
    float             m_effectPause;                                   // +0x80  until it shows its effects again
    float             m_strength;                                      // +0x84
    float             m_scale;                                         // +0x88

    static hkPhantomOverlapListener* s_listener;                       // 0x01959d14
};
}
