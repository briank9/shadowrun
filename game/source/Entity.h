// The base class of everything that stands in a level.
#pragma once

#include "AdeptComponent.h"
#include "ElementalElement.h"
#include "ObjectList.h"
#include "SharedString.h"
#include "TeamId.h"

class ErrorList;
namespace IO { class Stream; }
struct Matrix4x3;
struct Vec3;

namespace gaia { class AI; }
namespace Adept
{
class AIInterface;
class Cell;
class EntityModel;
class RootJointElement;

const Vec3& GetNoVelocity();                                           // 0x0052be60

// The names of the virtual functions come from what they do. Types of arguments are only sure where the files here use them.
class Entity : public Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();                                     // 0x00529360
    static Entity* Create(HandlePool pool);
    static Entity* CreateAt(HandleIndex index);

    Entity(ClassData* classData);                                      // 0x0052bfd0
    virtual ~Entity();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0052a710
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0052a8b0
    virtual void Activate(ErrorList* errors);                          // 0x00529cb0
    virtual void Shutdown();                                           // 0x00529cf0
    virtual void Restart();                                            // 0x0052b8f0
    virtual void Release();                                            // 0x00529d80
    virtual int  GetReferenceByName(SharedWString name);               // 0x0052b560
    virtual void Delete();                                             // 0x0052c090
    virtual void Condemn();                                            // 0x0052c130
    virtual void Vf16();                                               // 0x0052bd30
    virtual bool Vf17(int unknown1, int unknown2);                     // 0x0052bd40
    virtual bool IsMovable();                                          // 0x0052bd50  the name is a guess
    virtual bool Vf19();                                               // 0x0052bd60
    virtual void SwitchOn(int unknown);                                // 0x00529e50
    virtual void SwitchOff();                                          // 0x00529e90
    virtual void StartLoading();                                       // 0x0052c2a0
    virtual void Vf1D();                                               // 0x00529430
    virtual bool IsReady();                                            // 0x0052bd70
    virtual bool Vf1F();                                               // 0x0052bd80
    virtual void Vf20();                                               // 0x0052bd90
    virtual void AddEntity(Entity* entity);                            // 0x0052c1f0
    virtual void RemoveEntity(Entity* entity);                         // 0x0052b060
    virtual Matrix4x3 GetTransform();                                  // 0x0052b0e0
    virtual void SetTransform(const Matrix4x3& transform);             // 0x0052b1a0
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);    // 0x0052b290
    virtual Cell* GetCell();                                           // 0x00529db0
    virtual bool IsLoose();                                            // 0x0052b3d0
    virtual Cell* FindSector(Cell* otherwise);                          // 0x0052b320
    virtual void Vf29();                                               // 0x0052bda0
    virtual void Vf2A();                                               // 0x0052bdb0
    virtual void UpdateWaiting(Entity* entity);                        // 0x00529420
    virtual void Vf2C(int unknown);                                    // 0x00529fa0
    // Both return the cell in which the object stands then.
    virtual Cell* EnterCell(void* unknown, Cell* cell, int options);   // 0x00529fb0
    virtual Cell* ApplyPlacementMarks(Cell* cell, int options);        // 0x0052b430
    virtual bool Vf2F(int unknown);                                    // 0x0052bdc0
    virtual bool Vf30();                                               // 0x0052bdd0
    virtual void Vf31(int unknown1, int unknown2, int unknown3, int unknown4);// 0x00529440
    // Flat: without the height.
    virtual int IsNearPoint(Vec3 point, float distance, bool isFlat);  // 0x0052a1e0
    virtual int IsNearEntity(Entity* entity, float distance, bool isFlat);   // 0x0052a040
    virtual float DistanceTo(Entity* entity);                          // 0x0052a320
    virtual float DistanceSquaredTo(Entity* entity, bool isFlat);      // 0x0052a4a0
    virtual float Vf36(int unknown);                                   // 0x0052bde0
    virtual int  SetState(int state, int unknown);                     // 0x00529390
    virtual void NotifyWorldIfAwaited();                               // 0x0052a010
    virtual void Vf39();                                               // 0x00529450
    virtual bool Vf3A();                                               // 0x0052a620
    virtual void SetTeam(const TeamId& team);                          // 0x0052a660
    virtual void RequestTeam(const TeamId& team);                      // 0x0052a670
    virtual void Vf3D(AIInterface* object);                            // 0x0052a630
    virtual bool GetLinkedText(SharedWString& text);                   // 0x0052b670
    virtual float Vf3F();                                              // 0x0052bdf0
    virtual float Vf40();                                              // 0x0052be00
    virtual float Vf41();                                              // 0x0052be10
    virtual const Vec3& GetVelocity();                                 // 0x0052bec0
    virtual const Vec3& GetSpin();                                     // 0x0052bed0
    virtual Vec3 Vf44();                                               // 0x0052bee0
    virtual const Vec3& Vf45();                                        // 0x0052bf00
    virtual const Vec3& Vf46();                                        // 0x0052bf10
    virtual const Vec3& Vf47();                                        // 0x0052bf20
    virtual float Vf48();                                              // 0x0052be20
    virtual const Matrix4x3& Vf49(Elemental::Element* element);        // 0x0052bf30  the place of a part, 0 for the main one
    virtual const Matrix4x3& Vf4A();                                   // 0x0052be30  the same for the main part
    virtual int Vf4B();                                                // 0x0052be40

    // INLINE: 004eaeb0 ?IsRemoved@Entity@Adept@@QBE_NXZ
    bool IsRemoved() const { return (m_flags >> 3) & 1; }
    // Whether the object takes part in the game; the name is a guess.
    // INLINE: 004eaec0 ?IsActive@Entity@Adept@@QBEIXZ
    unsigned IsActive() const { return m_flags & 0x30; }
    // The same bits as GetWaitState, not shifted.
    unsigned GetWaitBits() const { return m_flags & 0x7000000; }
    // The object whose step has to come first, if there is one.
    const ObjectHandle<Entity>& GetLeader() const { return m_leader; }
    void SetLeader(const Entity* leader) { m_leader = leader; }
    unsigned GetStepNumber() const { return m_stepNumber; }

    // The object belongs to a physics glue; the name is a guess.
    // INLINE: 00612640 ?IsInPhysics@Entity@Adept@@QBE_NXZ
    bool IsInPhysics() const { return (m_flags >> 8) & 1; }
    // INLINE: 00618690 ?SetInPhysics@Entity@Adept@@QAEXXZ
    void SetInPhysics() { m_flags |= 0x100; }
    // Notes that the object is not in the physics world any more.
    // INLINE: 006186a0 ?ClearInPhysics@Entity@Adept@@QAEXXZ
    void ClearInPhysics() { m_flags &= ~0x100; }
    // Whether the world waits for the object to come to rest, 0: no. The names are a guess.
    unsigned GetWaitState() const { return (m_flags >> 24) & 7; }
    // INLINE: 006150a0 ?SetWaitState@Entity@Adept@@QAEXI@Z
    void SetWaitState(unsigned state) { m_flags = (m_flags & ~(7 << 24)) | (state << 24); }
    RootJointElement* GetElement() const { return m_element.Get(); }
    // INLINE: 005be920 ?GetAI@Entity@Adept@@QBEABV?$ObjectHandle@VAIInterface@Adept@@@@XZ
    const ObjectHandle<AIInterface>& GetAI() const { return m_ai; }
    const ObjectHandle<RootJointElement>& GetElementHandle() const { return m_element; }
    // INLINE: 004e9220 ?GetTeam@Entity@Adept@@QBEABUTeamId@@XZ
    const TeamId& GetTeam() const { return m_team; }

    // INLINE: 00529c70 ?GetParent@Entity@Adept@@QBEPAV12@XZ
    Entity* GetParent() const { return m_parent; }
    void SetParent(Entity* parent) { m_parent = parent; }
    Vec3 GetPosition() const;                                          // only in Entity.cpp, in place

    // Moves the object and turns it there so that an axis points along the direction. The name is ours.
    void SetTurnedTransform(const Matrix4x3& transform, const Vec3& direction);   // 0x0052b4a0
    // INLINE: 00529e40 ?ReleaseChildren@Entity@Adept@@QAEXXZ
    void ReleaseChildren() { m_children.ReleaseAll(); }
    ObjectList<Entity>& GetChildren() { return m_children; }
    // The game notes here whether sr::ObjectManager has the object in its list of tracked ones; the name is ours.
    void SetTracked(bool isTracked) { m_unknown58 = isTracked; }

    // Settings that an object can have of its own; else those of its model count.
    bool DeletesAfterRound();                                          // the exe names it in a text
    unsigned GetSetting1();
    unsigned GetSetting2();

    // Makes an object from a stream. The element is what is drawn of it, 0: the one that the model names.
    static Entity* CreateFrom(IO::Stream* stream, ErrorList* errors, HandlePool pool, Elemental::Element* element, const ClassData* classData);
    static Entity* CreateFrom(IO::Stream* stream, ErrorList* errors, HandleIndex index, Elemental::Element* element, const ClassData* classData);
    // Makes an object from a model at a place. With a stream it only writes there what the object would read, and returns 0.
    // mask: which flags come from the model.
    static Entity* CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, ErrorList* errors,
                                   HandlePool pool, Elemental::Element* element, IO::Stream* stream);
    static Entity* CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, ErrorList* errors,
                                   HandleIndex index, Elemental::Element* element, IO::Stream* stream);
    // The same with a list of errors of its own.
    static Entity* CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, HandlePool pool,
                                   Elemental::Element* element, IO::Stream* stream);
    static Entity* CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, HandleIndex index,
                                   Elemental::Element* element, IO::Stream* stream);

    // Writes what Load reads, for an object that is made from the given settings.
    static void SaveNew(IO::Stream* stream, const EntityModel* model); // 0x0052af70

    // INLINE: 004f13a0 ?GetState@Entity@Adept@@QBEHXZ
    int GetState() const { return m_state; }
    // How the object is put into a cell when it moves, see kPlacing. The names are ours.
    // INLINE: 004f1370 ?GetPlacing@Entity@Adept@@QBEHXZ
    int GetPlacing() const { return (int)m_flags & kPlacing; }
    // INLINE: 004f1380 ?SetPlacing@Entity@Adept@@QAEXI@Z
    void SetPlacing(unsigned placing) { m_flags = (m_flags & ~kPlacing) | placing; }

    static EntityClassData* s_class;                                   // 0x01279618

    // For EnterCell and ApplyPlacementMarks.
    enum { kOptionUpdatePlaces = 8, kOptionApplyMarks = 0x10, kOptionEnterCell = 0x20 };

protected:
    friend class Cell;

    // Bits of m_flags.
    enum
    {
        kHasMoved    = 4,
        kIsRemoved   = 8,                                              // the entity manager does not know it any more
        kPlacing     = 0xc0,                                           // how the object is put into a cell when it moves
        kPlaceAtOnce = 0x40,
        kPlaceLater  = 0x80,
        kIsSwitchedOn = 0x10,
        kIsWaiting    = 0x20                                           // for the files of its element
    };
    // The object is not drawn; the name is a guess.
    bool HasNoElement() const { return (m_flags >> 19) & 1; }

    bool HasMoved() const { return (m_flags >> 2) & 1; }

    unsigned                       m_flags;                            // +0x28

private:
    static int OnElementLoaded(IO::FinishedRequest* request, int unknown);

    unsigned                       m_loadedFlags;                      // +0x2c  m_flags as Load found them
    // Bits 0 to 2 are the settings, bits 3 to 5 say which of them count; the other ones come from the model.
    unsigned                       m_settings;                         // +0x30
    IO::WaitingRequests        m_requests;                         // +0x34
    ObjectList<Entity>             m_children;                         // +0x48

protected:
    bool                           m_unknown58;                        // +0x58

private:
    Entity*                        m_parent;                           // +0x5c  the object that it is a part of, or the world

protected:
    ObjectHandle<RootJointElement> m_element;                          // +0x60  what is drawn

private:
    Elemental::Element*            m_givenElement;                     // +0x64  the one from CreateFrom, until Load
    Entity*                        m_self;                             // +0x68  never anything but the object itself here
    ObjectHandle<Entity>           m_leader;                           // +0x6c  its step comes first; the name is a guess
    unsigned                       m_stepNumber;                       // +0x70  of its last step, counted over all objects
    int                            m_unknown74;                        // +0x74

protected:
    int                            m_state;                            // +0x78
    int                            m_lastState;                        // +0x7c

private:
    TeamId                         m_team;                             // +0x80
    ObjectHandle<AIInterface>      m_ai;                               // +0x84  the AI of a character
};
}
