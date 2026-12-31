// What is drawn of an effect: its running layers. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "AdeptSite.h"
#include "Array.h"
#include "ElementalElement.h"
#include "LayerInstance.h"
#include "ObjectHandle.h"
#include "ResourceId.h"

namespace Adept { class Entity; }

namespace PixelStorm
{
// A handle that is handed over by value. The copy constructor is the difference to an ObjectHandle; the name is ours.
struct PassedSiteHandle : public ObjectHandle<Adept::Site>
{
    PassedSiteHandle() {}
    PassedSiteHandle(const PassedSiteHandle& other) : ObjectHandle<Adept::Site>(other) {}
    PassedSiteHandle& operator=(const ObjectHandle<Adept::Site>& other)
    {
        ObjectHandle<Adept::Site>::operator=(other);
        return *this;
    }
};

class EffectElement : public Elemental::Element
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    EffectElement(ClassData* classData);
    virtual ~EffectElement();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int  GetReferenceByName(SharedWString name);
    virtual void AddChild(Elemental::Child* child);
    virtual void RemoveChild(Elemental::Child* child);
    virtual void CancelRequests();
    virtual void StartLoading();
    virtual void UpdatePlaces(unsigned what);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);

    // eyes: the places of all viewers. They are given relative to the effect to the layers.
    void Start(Array<Vec3>* eyes, const float* values);                 // 0x006c2000
    // One step of time. False when no layer has anything to draw any more.
    bool Update(Array<Vec3>* eyes, const Vec3& shift, const Matrix4x3& localPlace, float* values, PassedSiteHandle target,
                Adept::Entity* object, const Vec3* origin, const Vec3& colliderTarget);
    void StopEmitting();                                               // the particles that are there live on
    void KillAll();
    bool IsFinished();
    bool IsLooping();
    bool IsVf20TrueForAll();

    // Whether one of the players at this machine sees it, -1 and -2: all of them.
    void SetVisible(bool isVisible, int player);
    // INLINE: 006c1ab0 ?IsHiddenFrom@EffectElement@PixelStorm@@QBE_NH@Z
    bool IsHiddenFrom(int player) const { return (m_hiddenFrom & (1 << player)) != 0; }
    // Hidden from everybody.
    bool IsHidden() const { return m_hiddenFrom == 0xff; }
    // For the part that only the player sees who has the effect himself.
    void SetNext(EffectElement* next);

    static NodeClassData* s_class;                                     // 0x0194210c

private:
    Array<ObjectHandle<LayerInstance> > m_layers;                      // +0xc0
    ResourceId                  m_specification;                       // +0xc8  see Specification.h
    ObjectHandle<EffectElement> m_next;                                // +0xd0
    unsigned char               m_hiddenFrom;                          // +0xd4  one bit for each player at this machine
};
}
