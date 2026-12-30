// A running effect of the engine: particles, sound, shaking. Only declarations; the class comes when its file is built. The names
// of the functions come from what they do, most types of arguments are not filled in.
#pragma once

#include "AdeptJointElement.h"
#include "Entity.h"
#include "GameMath.h"
#include "MaterialId.h"
#include "OrderForm.h"
#include "ResourceId.h"

namespace Adept { class Player; }

namespace Adept { class JointElement; class Site; }

namespace PixelStorm
{
class EventModel;
class OrderFormEffect;

// What is drawn of an effect; only what sr::srEvent uses.
class EventElement : public Adept::RootJointElement
{
public:
    // Whether one of the players at this machine sees it, -1: all of them.
    void SetVisible(bool isVisible, int player);                       // 0x006c1a10
    void SetUnknownFlag400() { m_flags |= 0x400; }
};

// The game calls it PixelStorm::Event.
class Event : public Adept::Entity
{
public:
    Event(ClassData* classData);                                       // 0x006a9700
    virtual ~Event();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x006a5550
    virtual void SwitchOff();                                          // 0x006aac00
    virtual void StartLoading();                                       // 0x006ab5f0
    virtual void SetTransform(const Matrix4x3& transform);             // 0x006a93f0
    virtual void Vf2C(int unknown);                                    // 0x006a5920
    virtual int  SetState(int state, int unknown);                     // 0x006aa810
    // Moves on what is not drawn. isBusy: it has to go on, isOver: this part has ended.
    virtual void UpdateParts(bool* isBusy, bool* isOver, const EventModel* model, Elemental::Element* element);   // 0x006a4ce0
    virtual void Vf4D();                                               // 0x006a5c30
    virtual void Vf4E();                                               // 0x006a65b0
    virtual void Vf4F();                                               // 0x006a6d30
    virtual void Vf50();                                               // 0x006a60f0
    virtual void Vf51();                                               // 0x006a6970
    virtual void Vf52();                                               // 0x006a7140
    // The names of the next ones come from what sr::srEvent does; here they do nothing.
    virtual void SetUpViews(OrderFormEffect* order);                   // 0x006a9c90
    virtual void MarkPlayers();                                        // 0x006a9ca0
    virtual void QueueDecal(const ResourceId& decal);                  // 0x006a9cb0
    virtual Adept::Player* GetPlayer(int number);                      // 0x006a9cc0
    virtual float GetStrengthFor(int player);                          // 0x006a9cd0
    virtual void ShakeCamera(const EventModel* model, int player);     // 0x006a9ce0
    virtual Adept::Entity* GetOwner();                                 // 0x006a5a50
    virtual int Vf5A();                                                // 0x006a9cf0
    virtual float Vf5B();                                              // 0x006a9d00
    virtual void MoveOnPath(float time);                               // 0x006a9d10

    void Stop();                                                       // 0x006a4cf0  the effect ends when its particles are gone

    bool IsEndless();                                                  // 0x006a8eb0  it runs until somebody stops it
    // Often the color of a team; the name is a guess.
    void SetColor(const Vec3& color) { m_color = color; }
    void SetUnknown18C(float x, float y, float z)
    {
        m_unknown18C.x = x;
        m_unknown18C.y = y;
        m_unknown18C.z = z;
    }

    // What it is fixed to; the names are ours.
    const ObjectHandle<Adept::Site>& GetMarker() const { return (const ObjectHandle<Adept::Site>&)m_marker; }
    const ObjectHandle<Adept::JointElement>& GetJoint() const { return (const ObjectHandle<Adept::JointElement>&)m_joint; }
    const ObjectHandle<Node>& GetSecondMarker() const { return m_secondMarker; }
    const ObjectHandle<Node>& GetSecondJoint() const { return m_secondJoint; }

    void SetUnknown20A(bool value) { m_unknown20A = value; }

    // INLINE: 00868e80 ?SetShare@Event@PixelStorm@@QAEXM@Z
    void SetShare(float share) { m_share = share; }
    // INLINE: 00868ea0 ?SetRed@Event@PixelStorm@@QAEXM@Z
    void SetRed(float red) { m_color.x = red; }
    // INLINE: 00868ec0 ?SetGreen@Event@PixelStorm@@QAEXM@Z
    void SetGreen(float green) { m_color.y = green; }
    // INLINE: 00868ee0 ?SetBlue@Event@PixelStorm@@QAEXM@Z
    void SetBlue(float blue) { m_color.z = blue; }

    static Adept::EntityClassData* s_class;                            // 0x01941a18

protected:
    // The element m_element, when it is one of an effect; the second one is for the player whose character is seen from inside.
    EventElement* GetEventElement();                                   // 0x006a5a70
    EventElement* GetSecondElement();                                  // 0x006a5ad0
public:
    // What the effect is fixed to; the second one has the end of an effect between two parts. Then UpdatePlace puts it there.
    void SetMarkers(Node* marker, Node* marker2);                      // 0x006a5bb0
    void SetJoints(Node* joint, Node* joint2);                         // 0x006a5bf0
    // The object from which it comes; with one it is marked as fixed. The names of these three are ours.
    void SetSource(Adept::Entity* source);                             // 0x006a5b70
    void SetObject(Adept::Entity* object);                             // 0x006a5410
    void SetMaker(Adept::Entity* maker);                               // 0x006a5440
    const ObjectHandle<Adept::Entity>& GetTarget() const { return m_target; }
    void SetMaterial(MaterialId material) { m_material = material; }
    void UpdatePlace();                                                // 0x006a7550

protected:
    void LoadElement(const ResourceId& id);                            // 0x006ab6c0  the names of these two are guesses
    void LoadSecondElement(const ResourceId& id);                      // 0x006ab880

    char                           m_unknown88[8];                     // +0x88
    Matrix4x3                      m_offset;                           // +0x90  from the thing to which it is attached
    ObjectHandle<Adept::Entity>    m_target;                           // +0xc0  see SetSource; the name is ours
    // See SetMarkers and SetJoints.
    ObjectHandle<Node>             m_marker;                           // +0xc4
    ObjectHandle<Node>             m_joint;                            // +0xc8
    ObjectHandle<Node>             m_secondMarker;                     // +0xcc
    ObjectHandle<Node>             m_secondJoint;                      // +0xd0
    Vec3*                          m_directions;                       // +0xd4  one for each player
    char                           m_unknownD8[4];                     // +0xd8
    Vec3                           m_direction;                        // +0xdc
    float                          m_unknownE8;                        // +0xe8
    Vec3                           m_origin;                           // +0xec
    bool                           m_hasOrigin;                        // +0xf8
    int                            m_viewPlayer;                       // +0xfc  who sees the second element, -1: nobody
    char                           m_unknown100[0x118 - 0x100];        // +0x100
    ResourceId                     m_secondElementId;                  // +0x118
    ResourceId                     m_elementId;                        // +0x120
    ResourceId                     m_cameraShock;                      // +0x128
    bool*                          m_isSeenBy;                         // +0x130  one for each player
    char                           m_unknown134[0x166 - 0x134];        // +0x134
    bool                           m_hasHit;                           // +0x166
    float                          m_pause;                            // +0x168  until the next damage
    ObjectHandle<Adept::Entity>    m_object;                           // +0x16c  on which it is
    ObjectHandle<Adept::Entity>    m_maker;                            // +0x170
    MaterialId                     m_material;                         // +0x174

private:
    char m_unknown178[0x18c - 0x178];                                  // +0x178
    Vec3 m_unknown18C;                                                 // +0x18c
    float m_share;                                                     // +0x198  of something, from 0 to 1: the smoke gets the health of the character
    char m_unknown19C[8];                                              // +0x19c
    Vec3 m_color;                                                      // +0x1a4
    char m_unknown1B0[0x20a - 0x1b0];                                  // +0x1b0
    bool m_unknown20A;                                                 // +0x20a
    char m_unknown20B[0x230 - 0x20b];                                  // +0x20b
};

// An effect that somebody wants to stop later. The order for the effect fills it in; until all files of the effect are loaded only
// the order is there. All names are ours.
class EffectReference : public Adept::OrderReceipt
{
public:
    EffectReference() {}
    ~EffectReference()
    {
        if (m_isWaiting)
        {
            m_isWaiting = false;
            if (m_order)
            {
                m_order->Cancel();
                m_order = 0;
            }
        }
        else if (Event* effect = GetHandle().Get())
        {
            effect->Release();
            m_object = 0;
        }
    }

    EffectReference& operator=(const EffectReference& other)
    {
        m_isWaiting = other.m_isWaiting;
        m_order = other.m_order;
        m_object = other.m_object;
        return *this;
    }

    // 0 when it is over or has not begun.
    Event* Get() const;                                                // 0x007ac840
    // Lets it end. With forget the reference is empty after that.
    void Stop(bool forget);                                            // 0x007fb8d0

    bool IsWaiting() const { return m_isWaiting; }
    const ObjectHandle<Event>& GetHandle() const { return (const ObjectHandle<Event>&)m_object; }
};
}
