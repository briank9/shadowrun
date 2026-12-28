// The base class of everything that stands in a level.
#pragma once

#include "AdeptComponent.h"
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

// The names of the virtual functions come from what they do. Types of arguments are only sure where the files here use them.
class Entity : public Component
{
public:
    Entity(ClassData* classData);                                      // 0x0052bfd0
    virtual ~Entity();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0052a710
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0052a8b0
    virtual void Activate(ErrorList* errors);                          // 0x00529cb0
    virtual void Shutdown();                                           // 0x00529cf0
    virtual void Restart();                                            // 0x0052b8f0
    virtual void Release();                                            // 0x00529d80
    virtual int  GetReferenceByName(SharedString name);                // 0x0052b560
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
    virtual void FindSector(int unknown);                              // 0x0052b320
    virtual void Vf29();                                               // 0x0052bda0
    virtual void Vf2A();                                               // 0x0052bdb0
    virtual void Vf2B(int unknown);                                    // 0x00529420
    virtual void Vf2C(int unknown);                                    // 0x00529fa0
    // Both return the cell in which the object stands then.
    virtual Cell* EnterCell(void* unknown, Cell* cell, int options);   // 0x00529fb0
    virtual Cell* ApplyPlacementMarks(Cell* cell, int options);        // 0x0052b430
    virtual bool Vf2F(int unknown);                                    // 0x0052bdc0
    virtual bool Vf30();                                               // 0x0052bdd0
    virtual void Vf31(int unknown1, int unknown2, int unknown3, int unknown4);// 0x00529440
    virtual void IsNearPoint();                                        // 0x0052a1e0
    virtual void IsNearEntity();                                       // 0x0052a040
    virtual void DistanceTo();                                         // 0x0052a320
    virtual void DistanceSquaredTo();                                  // 0x0052a4a0
    virtual float Vf36(int unknown);                                   // 0x0052bde0
    virtual int  SetState(int state, int unknown);                     // 0x00529390
    virtual void NotifyWorldIfAwaited();                               // 0x0052a010
    virtual void Vf39();                                               // 0x00529450
    virtual bool Vf3A();                                               // 0x0052a620
    virtual void SetTeam(const TeamId& team);                          // 0x0052a660
    virtual void RequestTeam(const TeamId& team);                      // 0x0052a670
    virtual void Vf3D(AIInterface* object);                            // 0x0052a630
    virtual void GetLinkedText();                                      // 0x0052b670
    virtual float Vf3F();                                              // 0x0052bdf0
    virtual float Vf40();                                              // 0x0052be00
    virtual float Vf41();                                              // 0x0052be10
    virtual const Vec3& GetVelocity();                                 // 0x0052bec0
    virtual const Vec3& GetSpin();                                     // 0x0052bed0
    virtual void Vf44();                                               // 0x0052bee0
    virtual void Vf45();                                               // 0x0052bf00
    virtual void Vf46();                                               // 0x0052bf10
    virtual void Vf47();                                               // 0x0052bf20
    virtual float Vf48();                                              // 0x0052be20
    virtual const Matrix4x3& Vf49(int unknown);                        // 0x0052bf30  the place of a part, 0 for the main one
    virtual void Vf4A();                                               // 0x0052be30
    virtual int Vf4B();                                                // 0x0052be40

    // The object belongs to a physics glue; the name is a guess.
    // INLINE: 00612640 ?IsInPhysics@Entity@Adept@@QBE_NXZ
    bool IsInPhysics() const { return (m_flags >> 8) & 1; }
    // INLINE: 00618690 ?SetInPhysics@Entity@Adept@@QAEXXZ
    void SetInPhysics() { m_flags |= 0x100; }
    // INLINE: 006186a0 ?ClearInPhysics@Entity@Adept@@QAEXXZ
    void ClearInPhysics() { m_flags &= ~0x100; }
    // Whether the world waits for the object to come to rest, 0: no. The names are a guess.
    unsigned GetWaitState() const { return (m_flags >> 24) & 7; }
    // INLINE: 006150a0 ?SetWaitState@Entity@Adept@@QAEXI@Z
    void SetWaitState(unsigned state) { m_flags = (m_flags & ~(7 << 24)) | (state << 24); }
    RootJointElement* GetElement() const { return m_element.Get(); }
    const ObjectHandle<gaia::AI>& GetAI() const { return m_ai; }
    const ObjectHandle<RootJointElement>& GetElementHandle() const { return m_element; }
    // INLINE: 004e9220 ?GetTeam@Entity@Adept@@QBEABUTeamId@@XZ
    const TeamId& GetTeam() const { return m_team; }

    // Writes what Load reads, for an object that is made from the given settings.
    static void SaveNew(IO::Stream* stream, const EntityModel* model); // 0x0052af70

    int GetState() const { return m_state; }

    static EntityClassData* s_class;                                   // 0x01279618

protected:
    enum { kOptionApplyMarks = 0x10 };                                 // for EnterCell

    // Whether the object takes part in the game; the name is a guess.
    unsigned IsActive() const { return m_flags & 0x30; }

    // The object is not drawn; the name is a guess.
    bool HasNoElement() const { return (m_flags >> 19) & 1; }

    unsigned                       m_flags;                            // +0x28

private:
    int                            m_unknown2C[13];                    // +0x2c

protected:
    ObjectHandle<RootJointElement> m_element;                          // +0x60  what is drawn

private:
    int                            m_unknown64[5];                     // +0x64
    int                            m_state;                            // +0x78
    int                            m_lastState;                        // +0x7c
    TeamId                         m_team;                             // +0x80
    ObjectHandle<gaia::AI>         m_ai;                               // +0x84  the AI of a character
};
}
